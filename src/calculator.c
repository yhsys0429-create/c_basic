#include <stdio.h>
//4칙연산 4+5, scanf

int main(void){
    int a, b;
    char op;
    printf("num: ");
    scanf("%d %c %d", &a, &op, &b);
    switch(op){
        case '+': 
            printf("%d %c %d = %d\n", a, op, b, a+b);
            break;
        case '-':
            printf("%d %c %d = %d\n", a, op, b, a-b);
            break;
        case '*': 
            printf("%d %c %d = %d\n", a, op, b, a*b);
            break;
        case '/':
            printf("%d %c %d = %f\n", a, op, b, (float)a / (float)b);
            break;
    }   
    // if(op == '*')
    //     printf("%d %c %d = %d\n", a, op, b, a*b);
    // else if(op == '/'){
    //     if (b==0)
    //         printf("0으로나눌 수 없습니다");
    //     else
    //         printf("%d %c %d = %d\n", a, op, b, a/b);
    // }
    // else if(op == '+')
    //     printf("%d %c %d = %d\n", a, op, b, a+b);
    // else if(op == '-')  
    //     printf("%d %c %d =%d\n", a, op, b, a-b);
    
    return 0;
    
}