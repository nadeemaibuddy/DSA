// #include <bits/stdc++.h>
#include<iostream>
#include<vector>
#include<cstring>
using namespace std;
int main()
{
    string s={"hello"};
    int left=0;
    int right=s.size()-1;
    while(left<right)
    {
        swap(s[left],s[right]);
        left++;
        right--;
    }
    cout<<s;
}




// class Solution {
// public:
//     void reverseString(vector<char>& s) {
//        int left=0,right=s.size()-1;
//        while(left<right)
//        {
//         swap(s[left],s[right]);
//         left++;
//         right--;
//        }
//        }
// };