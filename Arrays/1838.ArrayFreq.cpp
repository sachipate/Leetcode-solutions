#include<iostream>
#include<vector>
#include <unordered_map>
using namespace std;
int main()
{
    vector <int> nums={1,2,4};
    int k=5;
    int n=nums.size();
    int maxFreq=0;
    for(int i=1; i<n; i++)
    {
        while(k>=0)
        {
            while(nums[i-1]!=nums[i])
            {
                nums[i-1]+=1;
                k--;
            }
        }
    }
    unordered_map<int,int> map;
    for(int i=0; i<n; i++)
    {
        map[nums[i]]++;
    }
    for(auto it: map)
    {
        int count=it.second;
        if(count>maxFreq)
        {
            maxFreq=count;
        }
    }
    cout<<maxFreq;
    return 0;
}