#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#define scanf "You should not use scanf in this exercise"
int main()
{   
    char s[5], p[5], c[5], m[5];
    int fixedcost = 5, basecost = 2, pe, si, ch, mu;
    double extracost = 0, diameter, area, cost, price  ;

    printf("Welcome to My Pizza Shop!!\n");
    printf("~~~~~~~~~~~~~~~~~~~~~~~~~~\n");

    printf("Enter pizza size (1=s, 2=m, or 3=l): ");
    fgets(s, 5, stdin);
    si = atoi(s);

    printf("Extra pepperoni? (1=yes, 0=no): ");
    fgets(p, 5, stdin);
    pe = atoi(p);

    printf("Extra cheese? (1=yes, 0=no): ");
    fgets(c, 5, stdin);
    ch = atoi(c);

    printf("Extra mushroom? (1=yes, 0=no): ");
    fgets(m, 5, stdin);
    mu = atoi(m);

    if (si == 1){  // ไซต์ s ซึ่งมีเส้นผ่านศูนย์กลาง 10
        diameter = 10;
    } else if (si == 2) {
        diameter = 16;
    } else if (si == 3) {
        diameter = 20;
    }
    
    if (pe == 1) {
        extracost += 0.5;
    } if (ch == 1) {
        extracost += 0.25;
    } if (mu == 1) {
        extracost += 0.30;
    }

    area = M_PI * (diameter*diameter) / 4;
    cost = fixedcost + (basecost * area) + (extracost * area);
    price = 1.5 * cost;
    
    printf("~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
    printf("Your order costs %.2lf baht.\n", price);
    printf("Thank you.");
    
    return 0;
}
