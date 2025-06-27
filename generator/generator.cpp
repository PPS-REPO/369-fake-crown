#include "testlib.h"
using namespace std;

int main(int argc,char** argv)
{
    registerGen(argc,argv,1);

    int t;
    
    t=atoi(argv[1]);
    
    if(t==1) printf("6 2\n");
    else if(t==2) printf("2025 6\n");
    else if(t==3) printf("2 1\n");
    else if(t==4) printf("50393664955351681 23\n");
    else if(t==5) printf("70646954508838661 23\n");
    else if(t==6) printf("100000000000000001 1\n");
    else if(t==7) printf("463 375648293019283645\n");
    else if(t==8) printf("286455399994791800 2343726\n");
    else if(t==9) printf("1 1000000000000000000\n");
    else if(t==10) printf("1000000000000000000 1000000000000000000\n");
    else if(t==11) printf("856760000000000000 1000000000000000000\n");
    else if(t==12) printf("43424591039402 3495930294923\n");
    else if(t==13) printf("150094635296999120 1000000000000000000\n");
    else if(t==14) printf("81 1029\n");
    else if(t==15) printf("80 1029\n");
    else if(t==16) printf("82 1039\n");
    return 0;
}
