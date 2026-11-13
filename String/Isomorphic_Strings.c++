// // #include <bits/stdc++.h>
#include<iostream>
#include<string>
#include<unordered_map>
using namespace std;
int main()
{
    string  s ="foo" ,t ="bar";
    int iso=1;
    if(s.size()!=t.size())
    {
        cout<<"false";
        return 0;
    }
    if(s.empty() && t.empty())
    {
        cout<<"true";
        return 0;
    }
    char f[256]={0};
    for(int i=0;i<s.size();i++)
    {
        if(f[(int)s[i]]=='\0' || f[(int)s[i]]==t[i])
        {
            f[(int)s[i]]=t[i];
        }
        else{
            iso=0;
            break;
        }
    }
    if(iso==0)
    {
        cout<<"false";
        return 0;
    }
    char b[256]={0};
    for(int i=0;i<t.size();i++)
    {
        if(b[(int)t[i]]=='\0' || b[(int)t[i]]==s[i])
        {
            b[(int)t[i]]=s[i];
        }
        else{
            iso=0;
            break;
        }
    }
    if(iso==0)
    {
        cout<<"false";
        return 0;
    }
    else{
        cout<<"True";
        return 0;
    }
}













// // // #include <bits/stdc++.h>
// #include<iostream>
// #include<string>
// #include<unordered_map>
// using namespace std;
// int main()
// {
//     string  s ="foo" ,t ="bar";
//     int iso=1;
//     if(s.size()!=t.size())
//     {
//         cout<<"false";
//         return 0;
//     }
//     if(s.empty() && t.empty())
//     {
//         cout<<"true";
//         return 0;
//     }
//     char f[256];
//     for(int i=0;i<s.size();i++)
//     {
//         if(f[(int)s[i]]==NULL || f[(int)s[i]]==t[i])
//         {
//             f[(int)s[i]]=t[i];
//         }
//         else{
//             iso=0;
//             break;
//         }
//     }
//     if(iso==0)
//     {
//         cout<<"false";
//         return 0;
//     }
//     char b[256];
//     for(int i=0;i<t.size();i++)
//     {
//         if(b[(int)t[i]]==NULL || b[(int)t[i]]==s[i])
//         {
//             b[(int)t[i]]=s[i];
//         }
//         else{
//             iso=0;
//             break;
//         }
//     }
//     if(iso==0)
//     {
//         cout<<"false";
//         return 0;
//     }
//     else{
//         cout<<"True";
//         return 0;
//     }
// }






                                             














// // // #include <bits/stdc++.h>
// #include<iostream>
// #include<string>
// #include<unordered_map>
// using namespace std;
// int main()
// {
//     string  s ="foo" ,t ="bar";
//     int iso=1;
//     if(s.size()!=t.size())
//     {
//         cout<<"false";
//         return 0;
//     }
//     if(s.empty() && t.empty())
//     {
//         cout<<"true";
//         return 0;
//     }
//     unordered_map<char,char> f;
//     for(int i=0;i<s.size();i++)
//     {
//         if(f.find(s[i]) == f.end() || f[s[i]]==t[i])
//         {
//             f[s[i]]=t[i];
//         }
//         else{
//             iso=0;
//             break;
//         }
//     }
//     if(iso==0)
//     {
//         cout<<"false";
//         return 0;
//     }
//     unordered_map<char,char> b;
//     for(int i=0;i<s.size();i++)
//     {
//         if(b.find(t[i])==b.end() || b[t[i]]==s[i])
//         {
//             b[t[i]]=s[i];
//         }
//         else{
//             iso=0;
//             break;
//         }
//     }
//     if(iso==0)
//     {
//         cout<<"false";
//         return 0;
//     }
//     else{
//         cout<<"True";
//         return 0;
//     }
// }