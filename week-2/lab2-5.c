#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"

int main()
{   char first_str[15], second_str[15], third_str[15]; 
    int fi, se, th;

    fgets(first_str, 15, stdin);
    fgets(second_str, 15, stdin);
    fgets(third_str, 15, stdin);

    fi = atoi(first_str);
    se = atoi(second_str);
    th = atoi(third_str);

    if ((fi <= 0 || se <= 0 || th <= 0) || (fi + se <= th || fi + th <= se || se + th <= fi) ) { 
        printf("invalid");
    } else if (fi == se && fi == th && se == th) {
        printf("equilateral"); 
    } else if (fi == se || fi == th || se == th) {
        printf("isosceles");
    } else {
        printf("scalene");

    } 

    return 0;
}