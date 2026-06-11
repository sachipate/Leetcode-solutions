#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int num=0,a=0;
    int b=n;
    while(n!=0)
    {
        a=n%10;
        n=n/10;
        num=num*10+a;
    }
    if(b==num)
    {
        cout<<"true";
    }
    else
    {
        cout<<"false";
    }
    return 0;
}