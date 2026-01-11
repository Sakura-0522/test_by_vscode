#include <stdio.h>

long long Fib(size_t N)
{
    if(N==1||N==2)
        return 1;
    
    return Fib(N-1)+Fib(N-2);
}

int main()
{
    printf("hello world!\n");
    //aaa
    printf("%lld\n",Fib(40));
    return 0;
}