// #include <bits/stdc++.h>
#include<iostream>
#include<cctype>
using namespace std;
int main()
{
    string s="A man, a plan, a canal: Panama";
    string s2;
    for(char ch:s)
    {
        if(isalnum(ch))
        {
            if(ch>='A' && ch<='Z')
            {
                ch=ch+32;
            }
            s2.push_back(ch);
        }
    }
    int left=0;
    int right=s2.size()-1;
    int p=1;
    while(left<right)
    {
        if(s2[left]!=s2[right])
        {
            p=0;
            break;
        }
        left++;
        right--;
    }
    if(p==1)
    {
        cout<<"palindrom";
    }
    else{
        cout<<"not a palindrom";
        cout<<" "<<s2;
    }
}


















// // #include <bits/stdc++.h>
// #include<iostream>
// #include<cctype>
// using namespace std;
// int main()
// {
//     string s="A man, a plan, a canal: Panama";
//     string s2;
//     int i=0;
//     for(char ch:s)
//     {
//         if(isalnum(ch))
//         {
//             s2[i]=ch;
//             i++;
//         }
//     }
//     int left=0;
//     int right=s2.size()-1;
//     int p=1;
//     while(left<right)
//     {
//         if(s2[left]!=s2[right])
//         {
//             p=0;
//             break;
//         }
//         left++;
//         right--;
//     }
//     if(p==1)
//     {
//         cout<<"palindrom";
//     }
//     else{
//         cout<<"not a palindrom";
//     }
// }