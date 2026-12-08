class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
    long long int mn=INT_MAX, index=-1, minh, sum1=0,sum2=0;
    long long int n=nums.size();
    for(int i=0; i<n; i++) sum2+=nums[i];
    for(int i=0; i<n; i++){
    sum1+=nums[i];
    sum2-=nums[i];
    if(sum2!=0)
    minh=abs(sum1/(i+1)-sum2/(n-i-1));
    else
    minh= sum1/(i+1);  
    if(mn>minh){
    mn=minh;
    index=i;
    }
    }
    return index;
    }
};