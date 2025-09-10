#include <stdio.h>

int main(){
    int i =2;
    while (i < 12){
        printf("%d ",i);
        i+=2;
    }
    printf("\nEnd of loop \n");
    return 0;
}

//กำหนดเงื่อนไขว่าถ้า i น้อยกว่า 12 ให้ปริ้น i และเอาไปบวก 2 ทำซ้ำจน i ไม่น้อยกว่า 12
//จบการทำซ้ำปริ้น End of loop