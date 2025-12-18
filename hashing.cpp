#include"lib.h"
using namespace std;

int main(){
    int n;
    cin>>n;
    int arr[n];
    for (int i=0;i<n;i++){
        cin>>arr[i];
    }
    cout<<endl;
    // for(int i=0;i<n;i++){
    //     cout<<arr[i]<<" "<<endl;
    // }

    // int hash[10] = {0};
    // for(int i=0;i<n;i++){
    //     hash[arr[i]]+=1;
    // }
    // // for(int i=0;i<10;i++){
    // //     cout<<hash[i]<<" ";
    // // }

    // int q;
    // cin>>q;
    // while(q--){
    //     int num;
    //     cin>>num;
    //     cout<<hash[num];
    // } 
    
    map<int, int>mpp;
    for(int i=0;i<n;i++){
        mpp[arr[i]]+=1;
    }
    
    vector<int>result(n,0);

    for(auto pair : mpp){
       result[pair.first -1] = pair.second;
    }
    for(auto it: result){
        cout<<it;
    }
    return 0;
}