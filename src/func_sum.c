#include <stdio.h>

int sum(int n){
    if(n==0)
        return 0;
    return n + sum(n-1);

}



int sum(int n){
    int result = 0;
    for (int i = 0; i<=n; i++)
    {
        result = result + i;
    
    }
    return result;
}

int main(int argc, char const *argv[])
{
    int input;
    printf("입력 : ");
    
    scanf("%d", &input);
    int result = sum(input);
    printf("%d", result);
    return 0;
}