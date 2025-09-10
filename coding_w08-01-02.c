#include <stdio.h>

int main(){
    for (int i = 2; i < 12 ; i++)
    {
        printf("%d ", i++);
    }
    printf("\nEnd of loop \n");
    return 0;
}

//กำหนด i ให้เริ่มที่ 2 และถ้า i น้อยกว่า 12 ใช้ i ก่อนและจะบวก 1 ทุกครั้งของเงื่อนไข
//ปริ้น i ออกมาและเพิ่ม i ไปอีก 1 ทำซ้ำจน i ไม่น้อยกว่า 12
//จบการทำซ้ำปริ้น End of loop