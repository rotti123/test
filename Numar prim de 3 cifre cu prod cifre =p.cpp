#include <fstream>
#include<cmath>
#include <iostream>
#include<cstring>

using namespace std;

int main()

{

    int n,i,p,u,z,s,prim,ok=0;
    cin>>p;
    for (i=101;i<=999;i=i+2){
        prim=1;
        for (int d=2;d*d<=i;d++){
            if (i%d==0){
                prim=0;
            }
        }
        if (prim==1){
            u=i%10;
            z=(i/10)%10;
            s=i/100;
            if (s*z*u==p){
                cout<<i<<" ";
                ok=1;
            }
        }
    }
    if (ok==0){
        cout<<"Nu exista";
    }
}


