#include <stdio.h>
int main() {
  int computer_time = 785;
  //-------------------
  int d = computer_time / 1440; //days
  int h = computer_time % 1440 / 60; // hours
  int m = computer_time % 60; // minutes


  printf("It is %d days %d hours and %d minutes.", d, h, m);


  return 0;
}