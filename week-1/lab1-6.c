#include <stdio.h>
int main()
{
  int amount = 50;
  //-------------------
  int fifty = amount / 50; // ใช้ธนบัตรกี่ใบ
  amount = amount % 50; // จ่ายเเบงค์นี้ถอนเท่าไหร่

  int twenty = amount / 20; 
  amount = amount % 20;  

  int five = amount / 5;
  amount = amount % 5;

  int one = amount / 1;
  amount = amount / 1;

  printf("1: %d\n5: %d\n20: %d\n50: %d", one, five, twenty, fifty);

  return 0;
}