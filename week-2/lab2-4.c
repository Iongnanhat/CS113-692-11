#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"
int main()
{
    char sala_str[100];
    float sala, tax_result; // float 4 bytes, double 8 bytes ข้อนี้ใช้ double ไม่ผ่าน
    
    fgets(sala_str ,100 ,stdin);
    sala = atof(sala_str);
    
    if (sala < 0) {
        printf("Error: Salary must be greater or equal to 0\n"); 
    } else if (sala <= 300000) {
        tax_result = (5/100.00) * sala;
        tax_result = tax_result + 0.0; //กันค่า -0 
        printf("%.2f\n", tax_result);
    } else {
        tax_result = ((5/100.00)*300000) + (10/100.00)*(sala-300000);
        tax_result = tax_result + 0.0; //กันค่า -0 
        printf("%.2f\n", tax_result);
    }
    
    return 0;
}



