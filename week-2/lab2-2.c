#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"
int main()
{   
    char stick_str[15], price_str[15];     //ตัวเเปรเก็บจำนวน sticker, ราคา มาเป็น str เพราะ fgets คืนค่า str
    int stick, discount, stick_used;       //ตัวเเปร stick, discount รอเเปลงเป็น int จากข้างบน เเละ stick_used เก็บ sticker ที่ใช้
    double price, af_dis;                  //ตัวเเปร ราคาเต็ม, ราคาหลังหักส่วนลด เป็นทศนิยม

    fgets(stick_str, 15, stdin);  //รับค่า sticker
    fgets(price_str, 15, stdin);  //รับค่า price

    stick = atoi(stick_str); //เเปลงเป็น int เก็บเข้าตัวเเปรที่เตรียมไว้
    price = atof(price_str); //เเปลงเป็น double เก็บเข้าตัวเเปรที่เตรียมไว้

    if (stick == 0) {
        discount = 0;
        stick_used = 0;
        
    } else if (stick == 1) {
        discount = 10;
        stick_used = 1;

    } else if (stick == 2) {
        discount = 15;
        stick_used = 2;

    } else if ((stick >= 3) && (stick < 6)) {
        discount = 20;
        stick_used = 3; // สมมุติมี 4,5 ดวง ก็จะใช้ เเค่ 3 ดวง

    } else if ((stick >= 6) && (stick < 9)) {
        discount = 30;
        stick_used = 6;
    } else {
        discount = 40;
        stick_used = 9;
    }

    af_dis = (100-discount)/100.0 * price; // ใส่ 100.0 เพื่อให้ผลลัพธ์เป็นทศนิยม
    printf("You get %d percents discount.\n", discount);
    printf("Total amount due is %.2f Baht.\n", af_dis);
    printf("And you have %d stickers left.\n", stick-stick_used);

    return 0;

}