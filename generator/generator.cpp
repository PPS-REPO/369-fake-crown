#include "testlib.h"
using namespace std;

int main(int argc,char** argv)
{
    registerGen(argc,argv,1);

    int t=atoi(argv[1]);
    
    if(t==1) cout<<"6 2";
    else if(t==2) cout<<"2025 6";
    else if(t==3) cout<<"2 1";
    return 0;
}
