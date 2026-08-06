// #include <stdio.h>


// int main(int argc, char const *argv[])
// {
//     int count;
//     printf("input :");
//     scanf("%d", &count);
//     int pn_count = 0;

//     for (int i = 2; i < count; i++) //a=i++, a=++i 다름
//     {   
//         int pn = 1;
//         for(int j = 2; j < i; j++)
//         {
//             if(i%j==0){
//                 pn=0;
//                 break;

//             }
//         }
//         if (pn){
//             printf("%5d",i);
//             pn_count++;
//             if(pn_count%5==0)
//                 printf("\r\n");
//         }
        
        
//     }
//      return 0 ;
// }

#include <stdio.h>
#include <math.h>>


int main(int argc, char const *argv[])
{
    int count;
    printf("input :");
    scanf("%d", &count);
    int pn_count = 0;

    for (int i = 2; i < count; i++) //a=i++, a=++i 다름
    {   
        int pn = 1;
        for(int j = 2; j < sqrt(i)+1; j++)
        {
            if(i%j==0){
                pn=0;
                break;

            }
        }
        if (pn){
            printf("%5d",i);
            pn_count++;
            if(pn_count%5==0)
                printf("\r\n");
        }
        
        
    }
     return 0 ;
}