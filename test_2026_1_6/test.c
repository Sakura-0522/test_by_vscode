#include <stdio.h>

long long Fib(size_t N)
{
    if(N==1||N==2)
        return 1;
    
    return Fib(N-1)+Fib(N-2);
}

void Func1(int N)
{
    int count=0;
    for(int i=0;i<N;i++)
    {
        for(int j=0;j<N;j++)
        {
            ++count;
        }
    }

    for(int k=0;k<2*N;k++)
    {
        ++count;
    }

    int M=10;
    while(M--)
    {
        ++count;
    }
}

void Func2(int N)
{
    int count=0;
    for(int i=0;i<10;i++)
    {
        count++;
    }
}

void Func3(int N)
{
    int count=0;
    for(int i=0;i<2*N;i++)
    {
        for(int j=0;j<2*N;j++)
        {
            count++;
        }
    }
    for(int k=0;k<N;k++)
    {
        count--;
    }
}

unsigned long Fact(unsigned int n)
{
    if(n==0||n==1)
    return 1;
    else
    return n*Fact(n-1);
}

int main()
{
    printf("hello world!\n");
    //aaa
    printf("%lld\n",Fib(40));
    printf("%ld\n",Fact(15));
    return 0;
}