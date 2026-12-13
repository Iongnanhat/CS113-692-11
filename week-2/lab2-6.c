#include <stdio.h>
#define scanf "You should not use scanf in this exercise"

int main()
{
    char text;

    text = getchar();
    
    if (text >= 48 && text <= 57){
        printf("digit");
    } else if (text >= 65 && text <= 90){
        printf("upper case");
    } else if (text >= 97 && text <= 122 ) {
        printf("lower case");
    } else {
        printf("others");
    }
    return 0;
}

// ข้อนี้ความจริงไม่ต้องใส่เป็นเลขก็ได้ ใส่เป็นตัวอักษรตรงๆเลยก็ได้