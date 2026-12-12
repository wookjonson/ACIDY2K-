#pragma once
#include <cmath>
#include <algorithm>
#include <array>
#include <cstdint>
struct Engine {
 double sr=44100, phase=0, pitch=48, target=48, env=0, amp=0, low=0, band=0, kick=0, snare=0, hat=0, kp=0; bool gate=false; uint32_t rng=12345;
 double noise(){rng^=rng<<13;rng^=rng>>17;rng^=rng<<5;return double(rng)/2147483648.0-1;}
 void note(int n,bool slide,bool accent){target=n;if(!slide)pitch=n; if(!slide||!gate)env=accent?1.4:1.;gate=true;}
 double tick(double cutoff,double res,double decay,double mod,double drive,int wave,double glide,double sub){
 pitch+=(target-pitch)*(1-std::exp(-1/(sr*(.002+glide*.15)))); double f=440*std::pow(2.,(pitch-69)/12); double dt=std::min(.45,f/sr);phase+=dt;if(phase>=1)phase-=1;
 auto blep=[&](double t){if(t<dt){t/=dt;return t+t-t*t-1;}if(t>1-dt){t=(t-1)/dt;return t*t+t+t+1;}return 0.;};
 double x=wave==0?2*phase-1-blep(phase):wave==1?(phase<.5?1.:-1.)+blep(phase)-blep(std::fmod(phase+.5,1.)):std::sin(phase*6.2831853);
 env*=std::exp(-1/(sr*(.025+decay*.8)));amp+=(double(gate)-amp)*(1-std::exp(-1/(sr*(gate?.003:.025))));
 double hz=std::clamp(cutoff*std::pow(2.,env*mod*4),30.,sr*.19); double g=std::tan(3.14159265*hz/sr), k=2.-1.94*res; double v=(band+g*(x-low))/(1+g*(g+k)); double l=low+g*v;band=2*v-band;low=2*l-low;
 return std::tanh((l+sub*.3*std::sin(phase*6.2831853))* (1+drive*12))*amp*.35;
 }
 double drums(){double n=noise();kp+=6.2831853*(45+kick*100)/sr;double y=std::sin(kp)*kick*.55+n*snare*.22+(n>0?1:-1)*hat*.09;kick*=std::exp(-1/(sr*.13));snare*=std::exp(-1/(sr*.08));hat*=std::exp(-1/(sr*.025));return y;}
};
