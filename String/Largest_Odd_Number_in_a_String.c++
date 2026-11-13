// #include <bits/stdc++.h>
#include<iostream>
#include<string>
using namespace std;
int main()
{
    string s="2468";
    int end=-1;
    for(int i=s.size()-1;i>=0;i--)
    {
        if ((s[i] - '0') % 2 != 0)
        {
            end = i;
            break;
        }
    }
    if(end==-1)
    {
        cout<< "";
    }

    int start=s.find_first_not_of('0');

    cout<< s.substr(start,end-start+1);
    
}


















// #include <bits/stdc++.h>
#include<iostream>
using namespace std;
int main()
{
    string s = "00000",s2;
    int end=0,start=0;
    for(int i=0;i<s.size();i++)
    {
        if(s[i]=='1' || s[i]=='5' || s[i]=='3' || s[i]=='7' || s[i]=='9')
        {
            end=i;
        }
    }
    for(int i=0;i<s.size();i++)
    {
        if(s[i]!='0')
        {
            start=i;
            break;
        }
    }
    int j=0;
    if(start!=end)
    {
    for(int i=start;i<=end;i++)
    {
        if(s[i]=='0' && i==0)
        {
            continue;
        }
        s2.push_back(s[i]);
    } 
    }
    else{
        if(s[start]=='1' || s[start]=='5' || s[start]=='3' || s[start]=='7' || s[start]=='9')
        {
            s2.push_back(s[start]);;
        }
         
    }

    cout<<s2;
    
}


 

// we are finding first index of the char in the given string which is not 0
// then we are finding the last odd char digit in the string
// then we are storing it in other string.




















// // #include <bits/stdc++.h>
// #include<iostream>
// #include<string>
// using namespace std;
// int main()
// {
//     string s="2468";
//     int end=-1;
//     for(int i=s.size()-1;i>=0;i--)
//     {
//         if(s[i]=='1' || s[i]=='3' ||s[i]=='5' ||s[i]=='7' ||s[i]=='9')
//         {
//             end=i;
//             break;
//         }
//     }
//     if(end==-1)
//     {
//         cout<< "";
//     }

//     int start=s.find_first_not_of('0');

//     cout<< s.substr(start,end-start+1);
    
// }









