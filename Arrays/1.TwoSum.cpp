#include<iostream>
using namespace std;
int main()
{
    int n, t, a=0, b=0;
    cin>>t;
    while(t--)
    {
        cin>>n;
        for(int a=n; a>0; a--)
        {
            b=n-a;
            if(b%12!=0)
            {
                return -1;
            }
            int o = a;
            int reversed=0;
            while (a > 0) 
            {
                int digit = n % 10;             
                int reversed = reversed * 10 + digit; 
                a=a/10;                  
            }
            if(o!=reversed)
            {
                return -1;
            }
        }

    }
    cout<<a<<" "<<b<<endl;
    return 0;
}