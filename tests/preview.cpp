#include "../Source/Engine.h"
#include <cstdio>
// Four bars at 125 BPM. Write mono signed 16-bit PCM on little-endian systems.
int main(){
    Engine e;
    constexpr int step=5292;
    int notes[]={36,36,43,0,36,48,39,0,36,0,43,46,36,39,31,34};
    double peak=0;
    for(int i=0;i<64*step;i++){
        int s=i/step%16, t=i%step, bar=i/(16*step);
        if(t==0){
            if(notes[s]) e.note(notes[s],s==5||s==11,s%4==0);
            else e.gate=false;
            if(bar && s%4==0){e.kick=1;e.kp=0;}
            if(bar && s%2)e.hat=1;
            if(bar>=2 && s%8==4)e.snare=1;
        }
        if(t>step*.72 && s!=4 && s!=10)e.gate=false;
        double sweep=.5-.5*std::cos(6.283185*i/(64*step));
        double x=e.tick(130+1250*sweep,.84,.24,.72,.28,bar==2,.22,.2)+e.drums();
        if(!std::isfinite(x))return 1;
        peak=std::max(peak,std::abs(x));
        int16_t sample=int16_t(21500*std::tanh(x)*std::min(1.,(64*step-i)/3500.));
        if(std::fwrite(&sample,2,1,stdout)!=1)return 2;
    }
    return peak>.01?0:3;
}
