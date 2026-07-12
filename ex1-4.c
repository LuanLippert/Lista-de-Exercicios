#include <stdio.h>

void main(){
    int a = 1;
    int b = 2;
    int c;

    printf("Mostrando valors:\n a:%d | b:%d\n", a, b);

    c = a;
    a = b;
    b = c;

    printf("Mostrando valores depois da toca:\n a:%d | b:%d\n ", a, b);


}