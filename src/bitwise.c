#include <stdio.h>
#include <stdint.h> // uint32_t (32비트 고정 크기 정수 타입) 사용을 위해 포함


// 비트 설정 (pos 위치의 비트를 1로) OR연산
#define BIT_SET(var,pos) ((var) |= (1UL<<(pos)))

// 비트 해제 (pos 위치의 비트를 0으로) NOT 과 AND 연산
#define BIT_CLEAR(var, pos) ((var) &= ~(1UL << (pos))) 

// 비트 반전 (pos 위치의 비트를 뒤집음) XOR 연산
#define BIT_TOGGLE(var, pos) ((var) ^= (1UL << (pos)))

// 비트 확인 (pos 위치의 비트 값 추출)
#define BIT_CHECK(var, pos) (((var) & (1UL << (pos))) >> (pos))

void print_binary(uint32_t data){
    printf("HEX : 0x%08X | Bin : ",data);
    // 맨 오른쪽(LSB)이 0번 비트이므로, 사람이 읽기 편하게 왼쪽(31번)부터 역순 순회
    for(int i=31;i>=0; i--){
        printf("%d", BIT_CHECK(data, i)); // i번째 비트 (0 or 1) 추출 후 출력
        
        if (i % 4 == 0 && i !=0){ // 16진수 1자리 = 2진수 4비트 매핑을 위해 4자리 출력후 띄어쓰기
            printf(" ");
        }

    }
    printf("\n");
}


int main(void){

    uint32_t data = 0x12345678; //data변수를 선언하고 unit32_t 타입

    printf("\n=== Day 1: Bitwise Macro Test ===\n");

    printf("init   ");
    print_binary(data);

    BIT_SET(data,0); // 0번비트를 1로 설정  (초기값이 0) or
    printf("[SET]     Target : BIt 0\nResult     ");
    print_binary(data);
  
    BIT_CLEAR(data,4); // 4번 비트를 0으로 실정 (초기값이1) and , not
    printf("[CLEAR]     Target : BIt 4\nResult     ");
    print_binary(data);

    BIT_TOGGLE(data,3); // 3번 비트를 0으로 반전 (초기값이 1) xor
    printf("[TOGGLE]     Target : BIt 3\nResult     ");
    print_binary(data);
    
    printf("[CHECK]   BIt 3 is currently : %d\n", BIT_CHECK(data,3));//3번비트의 현재상태 출력

    return 0;
}