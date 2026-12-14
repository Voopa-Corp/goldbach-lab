// Independently reconstructed exact certificate for the .473/.0271 minorant.
// The first even gate is G(x,x+2y) OR G(y,x+2y), x>=y>=.13;
// all later even tests retain the .538 threshold.
// This is a separate copy: the .45/.46 certificates are unchanged.
// No floating-point comparison is used to classify any cell or sum its mass.
#include <algorithm>
#include <array>
#include <cstdint>
#include <cstdlib>
#include <iomanip>
#include <iostream>
#include <string>
#include <utility>
using U128=unsigned __int128;
const int PBITS=80;
const U128 SCALE=U128(1)<<PBITS;
int H,K,C0,QLEFT;
std::array<int,8> J;
U128 total=0;
unsigned long long cells=0, covered=0, zero=0, charged=0;
int max_def=0;
std::string dec(U128 n){if(!n)return "0";std::string s;while(n){s.push_back('0'+n%10);n/=10;}std::reverse(s.begin(),s.end());return s;}
long double ld(U128 n){return (long double)(uint64_t)(n>>64)*18446744073709551616.0L+(long double)(uint64_t)n;}
// Bounds for a*x+b*y, where y is coordinate i and x is coordinate j>i.
// Values are integer numerators over H. When x is the dependent final
// coordinate, retain its exact correlation with y and intersect this
// bound with the separate coordinate bounds supplied by ordering.
std::pair<long long,long long> linear_pair_bounds(int a,int b,int i,int j,
                                                 int jsum,int last_lo,int last_hi){
  if(j<K-1){
    const long long lo=1LL*a*J[j]+1LL*b*J[i];
    return {lo,lo+a+b};
  }
  const long long base=1LL*a*(H-jsum)+1LL*b*J[i];
  const long long corr_lo=base+std::min(0,b-a)-1LL*a*(K-2);
  const long long corr_hi=base+std::max(0,b-a);
  const long long box_lo=1LL*a*last_lo+1LL*b*J[i];
  const long long box_hi=1LL*a*last_hi+1LL*b*(J[i]+1);
  return {std::max(corr_lo,box_lo),std::min(corr_hi,box_hi)};
}
bool first_pair_gate(int i,int j,int jsum,int last_lo,int last_hi,bool certain){
  // Each row has the coefficients of x,y after substituting t=x+2y.
  // Both alternatives have strictly positive coefficients, including
  // 3v+2t for v=x; its dependent-coordinate correlation is handled above.
  static const int ax[6]={1,2,196,5,5,146};
  static const int bx[6]={2,6,242,8,4,156};
  static const int ay[6]={1,3,121,4,2,78};
  static const int by[6]={2,5,317,9,7,224};
  static const long long rhs[6]={57200,149970,8549680,299990,178115,6399680};
  for(int arm=0;arm<2;++arm){
    bool ok=true;
    for(int row=0;row<6 && ok;++row){
      const int a=arm?ay[row]:ax[row],b=arm?by[row]:bx[row];
      const auto bounds=linear_pair_bounds(a,b,i,j,jsum,last_lo,last_hi);
      const long long endpoint=certain?bounds.second:bounds.first;
      ok=100000LL*endpoint<rhs[row]*H;
    }
    if(ok)return true;
  }
  return false;
}
void cell(int jsum){
  ++cells;
  // For a subset excluding the dependent last coordinate, the interval is
  // [sum J_i, sum J_i + cardinality]/H. Complements give all remaining subsets.
  const int nm=1<<(K-1);
  std::array<int,128> ss{},pc{};
  for(int mask=1;mask<nm;++mask){
    int lb=mask&-mask,bit=__builtin_ctz((unsigned)lb),rest=mask^lb;
    ss[mask]=ss[rest]+J[bit];pc[mask]=pc[rest]+1;
    if(10000LL*ss[mask]>=(QLEFT+5LL)*H && 10000LL*(ss[mask]+pc[mask])<=(9995LL-QLEFT)*H){++covered;return;}
  }
  const int last_lo=std::max({C0,J[K-2],H-jsum-(K-1)});
  const int last_hi=H-jsum;
  // Credit all actual prime-factor partitions into three nonempty groups.
  // A group of at most seven primes has at most 7! representations, so its
  // coefficient is bounded by a fixed constant before normalization.
  {
    const int full=(1<<K)-1,lastbit=1<<(K-1);
    std::array<int,128> low{},high{};
    for(int mask=1;mask<full;++mask){
      if(mask&lastbit){
        int comp=full^mask,own=mask^lastbit;
        low[mask]=std::max(H-ss[comp]-pc[comp],ss[own]+last_lo);
        high[mask]=std::min(H-ss[comp],ss[own]+pc[own]+last_hi);
      }else{low[mask]=ss[mask];high[mask]=ss[mask]+pc[mask];}
    }
    for(int ni=1;ni<full;++ni){
      const int rest=full^ni;
      for(int li=(rest-1)&rest;li;li=(li-1)&rest){
      int mi=rest^li;if(!mi)continue;
      const long long nh=high[ni],lh=high[li],ml=low[mi],mh=high[mi];
      // A fixed reserve 1/10000 is imposed in every strict inequality.
      bool ok=3*10000LL*ml>10003LL*H && 10000LL*mh<4998LL*H;
      ok=ok && 10000LL*(ml-lh)>H;
      ok=ok && 10000LL*(2*nh+3*lh)<15000LL*H;
      // Use b=1/2 here, so the same partition pays the full interval up
      // to .5001 and overlaps ordinary BV below the half threshold.
      ok=ok && 10000000LL*(196*nh+121*lh)<854968000LL*H;
      ok=ok && 10000LL*(5*nh+4*lh)<29999LL*H;
      ok=ok && 100000LL*(5*nh+2*lh)<178115LL*H;
      ok=ok && 10000LL*(146*nh+78*lh)<639968LL*H;
      if(ok){++covered;return;}
      }
    }
  }
  int mpos=0;
  for(int i=0;i<K-1;++i)if(2*J[i]<H)++mpos;
  if(2*last_lo<H)++mpos;
  int du=mpos-1;
  // Since 5*.13 > .538, the unchanged fourth even test eliminates every
  // coefficient of degree >=4. The new first pair gate also controls
  // every odd triple extension. Thus the exact polynomial remains
  // L=1-m+sum_{i<j,a_j<1/2, NEW_GATE(a_j,a_i)}(1-i).
  for(int i=0;i<K-1;++i){
    if(i==1)continue;
    for(int j=i+1;j<K;++j){
      const int alo=j<K-1?J[j]:last_lo;
      const int ahi=j<K-1?J[j]+1:last_hi;
      if(i==0){
        // This is a negative contribution to the defect. Subtract only if
        // the corresponding positive divisor coefficient is certainly present.
        if(2*ahi<H && first_pair_gate(i,j,jsum,last_lo,last_hi,true))--du;
      } else {
        // Charge every possibly present negative divisor coefficient.
        if(2*alo<H && first_pair_gate(i,j,jsum,last_lo,last_hi,false))du+=i-1;
      }
    }
  }
  du=std::max(du,0);max_def=std::max(max_def,du);
  if(!du){++zero;return;}
  ++charged;
  U128 den=last_lo;
  for(int i=0;i<K-1;++i)den*=J[i];
  // Cell volume H^(-(K-1)), density <=H^K/product(lower integer coords).
  // Every addend is rounded upwards to a multiple of 2^(-80).
  U128 num=U128(H)*du*SCALE;
  total+=(num+den-1)/den;
}
void rec(int at,int prev,int jsum){
  int mx=(H-jsum)/(K-at);
  for(int j=prev;j<=mx;++j){J[at]=j;if(at==K-2)cell(jsum+j);else rec(at+1,j,jsum+j);}
}
int main(int argc,char**argv){
  H=argc>1?std::atoi(argv[1]):500;
  int lo=argc>2?std::atoi(argv[2]):3,hi=argc>3?std::atoi(argv[3]):7;
  QLEFT=argc>4?std::atoi(argv[4]):4730;
  if(H<=0 || H%100 || H>100000){std::cerr<<"H must be a positive multiple of 100, at most 100000\n";return 2;}
  C0=13*H/100;
  U128 grand=0;
  for(K=lo;K<=hi;++K){
    if(K<3||K>7)return 3;
    total=0;cells=covered=zero=charged=0;max_def=0;
    rec(0,C0,0);grand+=total;
    std::cout<<"k="<<K<<" H="<<H<<" cells="<<cells<<" covered="<<covered<<" zero="<<zero<<" charged="<<charged<<" max_def="<<max_def<<"\n";
    std::cout<<"upper_numerator="<<dec(total)<<" denominator="<<dec(SCALE)<<" decimal="<<std::setprecision(18)<<ld(total)/ld(SCALE)<<"\n"<<std::flush;
  }
  std::cout<<"SUM upper_numerator="<<dec(grand)<<" denominator="<<dec(SCALE)<<" decimal="<<std::setprecision(18)<<ld(grand)/ld(SCALE)<<"\n";
}
