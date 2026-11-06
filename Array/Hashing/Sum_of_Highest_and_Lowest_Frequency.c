//  [1, 2, 2, 3, 3, 3]

#include <bits/stdc++.h>
#include<iostream>
#include<vector>
using namespace std;
int main()
{
    vector<int> nums={1,1,1,1,2,2,3,3,3};
    int mx=*max_element(nums.begin(),nums.end());
    vector<int> freq(mx+1,0);
    for(int i=0;i<nums.size();i++)
    {
        freq[nums[i]]++;
    }
    int mxf=*max_element(freq.begin(),freq.end());
    int mnf=mxf;
    for(int i=0;i<nums.size();i++)
    {
        if(freq[nums[i]]!=0)
        if(freq[nums[i]]<mnf)
        {
            mnf=freq[nums[i]];
        }
    }
    cout<<mxf+mnf;

    

}









// //  [1, 2, 2, 3, 3, 3]

// #include <bits/stdc++.h>
// #include<iostream>
// #include<vector>
// using namespace std;
// int main()
// {
//     vector<int> nums={4, 4, 5, 5, 6};
//     int mx=*max_element(nums.begin(),nums.end());
//     vector<int> freq(mx+1,0);
//     for(int i=0;i<nums.size();i++)
//     {
//         freq[nums[i]]++;
//     }
//     int mxf=*max_element(freq.begin(),freq.end());
//     int mnf=0;
//     for(int i=0;i<nums.size();i++)
//     {
//         if(freq[nums[i]]==1)
//         {
//             mnf=1;
//             break;
//         }
//     }
//     int ansm=INT_MAX;
//     int ansn=INT_MAX;
//     for(int i=0;i<nums.size();i++)
//     {
//         if(freq[nums[i]]==mxf)
//         {
//             ansm=min(ansm,nums[i]);
//         }
//         if(freq[nums[i]]==mnf)
//         {
//             ansn=min(ansn,nums[i]);
//         }
//     }
//     cout<<ansm+ansn;

// }



