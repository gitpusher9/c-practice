
#include<iostream>
#include<cmath>
#include"lib.h"
using namespace std;
void optimal(vector<int>& nums, int k){
    int index = (nums.size()) -1 ;
    vector<int> copy_of_nums(nums.size());
    for(int i=0;i<nums.size();i++){
        copy_of_nums[i] = nums[i];
    }
    
    vector<int> all_frequency;

    for(int i=0;i<nums.size();i++){

        
        for(int j=0;j<=index;j++){
            map<int,int> operations_needed;
            int aim = nums[index -1];
            int timer = k;
            for(int k=0;k<=index;k++){
                
            }
        }

    }
    
};
int main(){
    vector<int> nums = {9930,9923,9983,9997,9934,9952,9945,9914,9985,9982,9970,9932,9985,9902,9975,9990,9922,9990,9994,9937,9996,9964,9943,9963,9911,9925,9935,9945,9933,9916,9930,9938,10000,9916,9911,9959,9957,9907,9913,9916,9993,9930,9975,9924,9988,9923,9910,9925,9977,9981,9927,9930,9927,9925,9923,9904,9928,9928,9986,9903,9985,9954,9938,9911,9952,9974,9926,9920,9972,9983,9973,9917,9995,9973,9977,9947,9936,9975,9954,9932,9964,9972,9935,9946,9966};
    int k = 3056;
    optimal(nums,k);
    // int n = sizeof(arr)/sizeof(arr[0]);
    // int index = n-1;
    // int copyofarr[n];
    // for(int i=0;i<n;i++){
    //     copyofarr[i] = arr[i];
    // }

    // vector<int>frequency_vector;
    
    

    // for(int i=0;i<n;i++){
        
    //     for(int j = index-1;j>=0;j--){
    //         int aim = arr[index];
    //         int times = k;
    //         while(copyofarr[j] != aim && copyofarr[j] < aim){
    //             copyofarr[j] +=1;
    //             times--;
    //             if(copyofarr[j] == aim || times<=0) break;
    //         }
            
    //     }

    //     unordered_map<int,int>ump;
    //     for(int i=0;i<n;i++){
    //         // cout<<copyofarr[i];
    //         ump[copyofarr[i]]++;
    //     }cout<<endl;
        
        
    //     for(auto pair: ump){
    //         cout<<pair.first<<"->"<<pair.second<<" ";
    //     }cout<<endl;

    //     int highest_frequency_this_round = ump.begin()->second;
    //     for(auto pair: ump){
    //         if(pair.second > highest_frequency_this_round){
    //             highest_frequency_this_round = pair.second;
    //         }
    //     }

    //     cout<<highest_frequency_this_round<<endl;

    //     frequency_vector.push_back(highest_frequency_this_round);



    //     index -=1;
        
    //     for(int i=0;i<n;i++){
    //     copyofarr[i] = arr[i];
    //     }cout<<endl;
    // }

    // int result = frequency_vector[0];
    // for(auto it: frequency_vector){
    //     if(it > result){
    //         result = it;
    //     }
    // }
    // cout<<"the result is : "<<result<<endl;  
    return 0;
}