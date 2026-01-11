#include <stdio.h>

int Add(int x,int y)
{
    return x+y;
}

int Sub(int x,int y)
{
    return x-y;
}

int main()
{
    int(*p1)(int,int)=Add;
    int(*p2)(int,int)=Sub;
    int(*parr[2])(int,int)={p1,p2};
    for(int i=0;i<2;i++)
    {
        int r=parr[i](8,2);
        printf("%d ",r);
    }
}