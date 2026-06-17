#include <stdio.h>
#include <windows.h>

int main()
{
    // 1.Say Hi
    printf("Hello, World!\n");
    printf("\a\a\a\a"); // ส่งเสียงเตือนของระบบ
    Beep(523, 2000);     // ความถี่ 523 Hz (ตัวโน้ต C5) เป็นเวลา 500 มิลลิวินาที
    printf("ยินดีต้อนรับสู่ IT ปวช.1");
    return 0;
}