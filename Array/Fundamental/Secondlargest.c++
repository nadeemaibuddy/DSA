// brute force;
// #include<iostream>
// #include<vector>
// #include<algorithm>
// using namespace std;
// int main()
// {
//     vector<int> nums={7, 7, 2, 2, 10, 10, 10};
//     sort(nums.begin(),nums.end());   // O n log n
//     int max=nums[nums.size()-1];
//     int smax=-1;
//     for(int i=nums.size()-2;i>=0;i--)
//     {
//         if(nums[i]!=max)
//         {
//             smax=nums[i];
//             break;
//         }
//     }
//     cout<<smax;
// }



//better but not working for negative numbers 
// #include<iostream>
// #include<vector>
// #include<algorithm>
// #include <climits>
// using namespace std;
// int main()
// {
//     vector<int> nums={7, 7, 2, 2, 10, 10, 10};
//     int max=nums[0];
//     for(int i=1;i<nums.size();i++)
//     {
//         if(nums[i]>max)
//         {
//             max=nums[i];
//         }
//     }
//     int smax=-1;
//     for(int i=0;i<nums.size()-1;i++)
//     {
//         if(nums[i]!=max && nums[i]>smax)
//         {
//             smax=nums[i];
//         }
//     }
//     cout<<smax;

// }

// // better
// #include<iostream>
// #include<vector>
// #include<algorithm>
// #include <climits>
// using namespace std;
// int main()
// {
//     vector<int> nums={7, 7, 2, 2, 10, 10, 10};
//     if(nums.size()<2)
//             {
//                 cout<< -1;
//             }
//          int max=nums[0];
//         for(int i=1;i<nums.size();i++)
//         {
//             if(nums[i]>max)
//             {
//                 max=nums[i];
//             }
//         }
//         int smax=INT_MIN;
//         for(int i=0;i<nums.size();i++)
//         {
//             if(nums[i]!=max && nums[i]>smax)
//             {
//                 smax=nums[i];
//             }
//         }
//         if(smax==INT_MIN)
//         {
//             cout<< -1;
//         }
//         cout<< smax;
// }

















//optimal but not yet for negative numbers
// #include<iostream>
// #include<vector>
// #include<algorithm>
// #include <climits>
// using namespace std;
// int main()
// {
//     vector<int> nums={10, 10, 10, 10, 10};
//     int max=nums[0];
//     int smax=-1;
//     for(int i=0;i<nums.size();i++)
//     {
//         if(nums[i]>max)
//         {
//             smax=max;
//             max=nums[i];
//         }
//         else if(nums[i]!=max && nums[i]>smax)
//         {
//             smax=nums[i];
//         }
//     }
//     cout<<smax;
// }


#include<iostream>
#include<vector>
#include<algorithm>
#include <climits>
using namespace std;
int main()
{
    vector<int> nums={10, 10, 10, 10, 10};
    if(nums.size()<2)
    {
        cout<<-1;
        return 0;
    }
    int max=nums[0];
    int smax=INT_MIN;
    for(int i=0;i<nums.size();i++)
    {
        if(nums[i]>max)
        {
            smax=max;
            max=nums[i];
        }
        else if(nums[i]!=max && nums[i]>smax)
        {
            smax=nums[i];
        }
    }
    if(smax==INT_MIN)
    {
        cout<<-1;
        return 0;
    }
    cout<<smax;
}
























// #include<iostream>
// #include<vector>
// using namespace std;
// int main()
// {
//     vector<int> nums={10, 10, 10, 10, 10};
//     int max=nums[0];
//     for(int i=1;i<nums.size();i++)
//     {
//         if(max<nums[i])
//         {
//             max=nums[i];
//         }
//     }
//     int smax=nums[0];
//     for(int i=0;i<nums.size();i++)
//     {
//         if(nums[i]!=max)
//         {
//             smax=nums[i];
//             break;
//         }
//     }
//     for(int i=0;i<nums.size();i++)
//     {
//         if(nums[i]!=max && smax<nums[i])
//         {
//             smax=nums[i];
//         }
//     }
//     if(smax==max)
//     {
//         cout<<-1;
//     }
//     else{
//         cout<<smax;
//     }
// }













// #include<iostream>
// #include<vector>
// using namespace std;
// int main()
// {
//     vector<int> nums={8, 8, 7, 6, 5};
//     int max=nums[0];
//     int smax;
//     bool found=false;
//     for(int i=0;i<nums.size();i++)
//     {
//         if(nums[i]!=max)
//         {
//             smax=nums[i];
//             found=true;
//             break;
//         }
//     }
//     for(int i=0;i<nums.size();i++)
//     {
//         if(max<nums[i])
//         {
//             smax=max;
//             max=nums[i];
//         }
//         else if(nums[i]!=max && smax<nums[i])
//         {
//             smax=nums[i];
//         }
//     }
//     if(smax==max || found==false)
//     {
//         cout<<-1;
//     }
//     else{
//         cout<<smax;
//     }

// }