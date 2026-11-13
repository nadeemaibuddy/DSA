//  [1, 2, 2, 3, 3, 3]

#include <bits/stdc++.h>
#include<iostream>
#include<vector>
using namespace std;
int main()
{
    vector<int> nums={4, 4, 5, 5, 6, 7};
    int mx=*max_element(nums.begin(),nums.end());
    vector<int> freq(mx+1,0);
    for(int i=0;i<nums.size();i++)
    {
        freq[nums[i]]++;
    }
    int mxf=*max_element(freq.begin(),freq.end());
    int smx=*min_element(freq.begin(),freq.end());
    for(int i=0;i<nums.size();i++)
    {
        if(freq[nums[i]]<mxf)
        {
            if(smx<freq[nums[i]])
            {
                smx=freq[nums[i]];
            }
        }

    }
    int ans= INT_MAX;
    for(int i=0;i<nums.size();i++)
    {
        if(freq[nums[i]]==smx)
        {
            ans=min(ans,nums[i]);
        }
    }if(ans==INT_MAX)
    {
        return -1;
    }
    return ans;

}



















//  [1, 2, 2, 3, 3, 3]

// #include <bits/stdc++.h>
// #include<iostream>
// #include<vector>
// using namespace std;
// int main()
// {
//     vector<int> nums={100,200,200,300,300};
//     int mx=*max_element(nums.begin(),nums.end());
//     vector<int> freq(mx+1,0);
//     for(int i=0;i<nums.size();i++)
//     {
//         freq[nums[i]]++;
//     }
//     int mxf=*max_element(freq.begin(),freq.end());
//     vector<int> num;
//     for(int i=0;i<nums.size();i++)
//     {
//         if(freq[nums[i]]==mxf)
//         num.push_back(nums[i]);
//     }
//     int mn=*min_element(num.begin(),num.end());
//     cout<<mn;

// }






  