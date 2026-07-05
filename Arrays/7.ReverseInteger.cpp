class Solution {
public:
    int reverse(int x) {
    long long num=0,a=0;
    while(x!=0)
    {
        a=x%10;
        x=x/10;
        num=num*10+a;
        if(num>INT_MAX || num<INT_MIN)
        {
            return 0;
        }
    }
    return num;
    }
};