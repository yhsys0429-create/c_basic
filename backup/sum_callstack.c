#include <stdio.h>

long long sum(long long n){
    return n*(n+1)/2;
    
}

int main(int argc, char const *argv[])
{
    long long input=1000000000000;
   // printf("입력 : ");
   //scanf("%d", &input);   
    long long result=sum(input); // 값이 너무 크면 overflow
    printf("%I64d",result);
    return 0;
}


