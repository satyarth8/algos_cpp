#include<bits/stdc++.h>
using namespace std;

//kadane's Algorithm

int maxSubarraySum(vector<int>& vec){
    int currentSubArraySum= vec[0];
    int maxSubArraySum =vec[0];

    for(int i=1;i<vec.size();i++)
    {
        currentSubArraySum = max(vec[i], currentSubArraySum+vec[i]);
        maxSubArraySum = max(maxSubArraySum,currentSubArraySum);
    }
    return maxSubArraySum;
}

int minSubarraySum(vector<int> &vec){
    int currentSubArraySum= vec[0];
    int minSubArraySum =vec[0];

    for(int i=1;i<vec.size();i++)
    {
        currentSubArraySum = min(vec[i], currentSubArraySum+vec[i]);
        minSubArraySum = min(minSubArraySum,currentSubArraySum);
    }
    return minSubArraySum;
}


int main(){
    vector<int> arrays= {1,2,-3,-4,4,1};
    cout<<"The max subarray sum:"<<maxSubarraySum(arrays)<<endl;
    cout<<"The min subarray sum:"<<minSubarraySum(arrays);
}