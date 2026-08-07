#include <stdio.h>

void input_nums(int *lotto);
void print_nums(const int *lotto);

int main(int argc, char const *argv[])
{
    int lotto_num[6];  // *lotto_nums;
    input_nums(lotto_num);
    print_nums(lotto_num);
    return 0;
}

void input_nums(int *lotto){

    int num;
    int a;
    for(int i=0; i<6; i++){
        printf("번호 입력 : ");
        scanf("%d",&num);
        a=0;
        if(num>45){
            printf("번호를 다시 입력하세요.\n");
            i--;
            continue;
        
        }
        for(int j=0; j<i; j++){
            
            if(num==lotto[j])
            {
                a=1;
                break;

            }
        }

        if(!a){
                lotto[i]=num;
        }
            else{
                printf("같은 번호가 있습니다. \n");
                i--;
        }
    }

}

void print_nums(const int *lotto){


    printf("입력된번호:");
    for(int i = 0; i < 6; i++){

        printf("%d",lotto[i]);
    }
    printf("\n");
}