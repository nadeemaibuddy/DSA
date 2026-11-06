//  [1, 2, 2, 3, 3, 3]

#include <bits/stdc++.h>
#include<iostream>
#include<vector>
using namespace std;
int main()
{
    vector<int> nums={100,200,200,300,300};
    int mx=*max_element(nums.begin(),nums.end());
    vector<int> freq(mx+1,0);
    for(int i=0;i<nums.size();i++)
    {
        freq[nums[i]]++;
    }
    int mxf=*max_element(freq.begin(),freq.end());
    int mn= INT_MAX;
    for(int i=0;i<nums.size();i++)
    {
        if(freq[nums[i]]==mxf)
        {
            mn=min(mn,nums[i]);
        }
    }
    cout<<mn;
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






  