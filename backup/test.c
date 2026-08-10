#include <stdio.h>


void swap(double *a, double *b){
    double temp = *a;
    *a=*b;
    *b=temp;
}
int main(void)
{
    double a, b, c;
    double *pa= &a, *pb= &b, *pc= &c;
    printf("실수값 3개 입력 : ");
    scanf("%lf %lf %lf",&a,&b,&c );
    if (*pa > *pb)
    {
        swap(&a,&b);
    }
    if (*pb > *pc)
    {
        swap(&b,&c);
    }
    if (*pa > *pb)
    {
        swap(&a,&b);
    }
    

    printf("정렬된 값 출력 : %.1lf %.1lf %.1lf",*pa, *pb, *pc);   // 포인터를 간접 참조하여 a 출력
   
    return 0;
}