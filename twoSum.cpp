#include "lib.h"
using namespace std;
int main(){
    int arr[] = {2,6,5,8,11};
    int target = 14;
    int n = sizeof(arr)/sizeof(arr[0]);
    bool answer = false;

    for(int i=0;i<n;i++){
        
        for(int j=i+1;j<n;j++){
            if((arr[i] + arr[j+1]) == target){
                answer = true;
                cout<<i<<" and "<<j+1<<" ";
                break;
            }
        }

        if(answer){
            break;
        }
        else answer = false;

    }
    answer ? cout<<"yes" : cout<<"no";

    
}