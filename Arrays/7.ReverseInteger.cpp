#include<iostream>
using namespace std;
int main()
{
    int n,num=0,a=0;
    cin>>n;
    while(n>0)
    {
        a=n%10;
        n=n/10;
        num=num*10+a;
    }
    cout<<num;
    return 0;
}