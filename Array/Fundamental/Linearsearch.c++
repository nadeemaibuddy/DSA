#include<iostream>
using namespace std;
int main()
{
    int arr[]={1,2,3,4,5};
    int key=4;
    int n=sizeof(arr) / sizeof(arr[0]);
    for(int i=0;i<n;i++)
    {
        if(key==arr[i])
        {
            cout<<i;
        }
        
    }
}