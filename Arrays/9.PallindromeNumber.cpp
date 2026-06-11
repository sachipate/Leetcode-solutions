class Solution {
public:
    bool isPalindrome(int x) {
    long long num=0,a=0;
    int b=x;
    if(x<0)
    {
        return false;
    }
    while(x!=0)
    {
        a=x%10;
        x=x/10;
        num=num*10+a;
    }
    if(b==num)
    {
        return true;
    }
    else
    {
        return false;
    }
    }
};