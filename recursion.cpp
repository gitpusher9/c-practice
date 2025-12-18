#include"lib.h"
using namespace std;
void p(int, int);
void rp(int, int);
void rb(int ,int);
int main() {
    int n;
    
    cin>>n;
    //p(1,n);
    //rp(n,n);
    rb(1,n);
    return 0;
}
void p(int i, int n) {
    
    if(i>n) return;
    cout<<i<<" ";
    p(i+1, n);
}

void rp(int i, int n){
    if(i<1) return;
    cout<<i<<" ";
    rp(i-1,n);
}

void rb(int i, int n){
    if(i>n) return;
    rb(i+1,n);
    cout<<i<<" ";
}