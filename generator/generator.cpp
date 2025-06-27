#include "testlib.h"
#include <iostream>
using namespace std;

int main(int argc,char** argv)
{
    registerGen(argc,argv,1);

    int t;
    
    t=atoi(argv[1]);
    
    if(t==1) cout<<"6 2\n";
    else if(t==2) cout<<"2025 6";
    else if(t==3) cout<<"2 1";
    else if(t==4) cout<<"50393664955351681 23";
    else if(t==5) cout<<"70646954508838661 23";
    else if(t==6) cout<<"100000000000000001 1";
    else if(t==7) cout<<"463 375648293019283645";
    else if(t==8) cout<<"286455399994791800 2343726";
    else if(t==9) cout<<"1 1000000000000000000";
    else if(t==10) cout<<"1000000000000000000 1000000000000000000";
    else if(t==11) cout<<"856760000000000000 1000000000000000000";
    else if(t==12) cout<<"43424591039402 3495930294923";
    else if(t==13) cout<"150094635296999120 1000000000000000000";
    else if(t==14) cout<<"81 1029";
    else if(t==15) cout<<"80 1029";
    else if(t==16) cout<<"82 1039";
    return 0;
}
