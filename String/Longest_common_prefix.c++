// // #include <bits/stdc++.h>
#include<iostream>
#include<vector>
using namespace std;
int main()
{
    vector<string> str={ "flowers" , "flow" , "fly", "flight"  };
    string s="";
    for(int i=0;i<str[0].size();i++)
    {
        char ch=str[0][i];
        for(int j=1;j<str.size();j++)
        {
            if(i>=str[j].size() || str[j][i]!=ch)
            {
                cout<<s;
                return 0;
            }
        }
        s.push_back(ch);
    }
    cout<<s;
}


































// #include<iostream>
// #include<vector>
// #include<algorithm>
// using namespace std;
// int main()
// {
//     vector<string> str={ "test","test","test" };
//     string s;
//     if(str.size()==1)
//     {
//         cout<<str[0];
//     }
//     else{
//     for(int j=0;j<str.size()-1;j++)
//     {
//         for(int i=0;i<str[j].size()-1;i++)
//         {
//             if(j==0)
//             {
              
//             if(str[0][i]==str[j+1][i])
//             {
//                 s.push_back(str[0][i]);
//             }
//             }
//             else{
//                 if(str[0][i]==str[j+1][i]  && str[j+1][i]==s[i])
//                 {
//                     s.push_back(str[0][i]);
//                 }
//             }
//         }
//     }
//     if(s.empty())
//     {
//         cout<< "";
//     }
//     int freq[256]={0};
//     for(int j=0;j<s.size();j++)
//     {
//         freq[(int)s[j]]++;
//     }
//     int mx=*max_element(freq,freq+255);
//     string result;
//     for(int j=0;j<s.size();j++)
//     {
//         if(freq[(int)s[j]]==mx)
//         {
//             result.push_back(s[j]);
//             freq[(int)s[j]]=0;
//         }
//     }
//     if(result.empty())
//     {
//         cout<< "";
//     }
//     else{
//         cout<< result;
//     }
//     }
// }


