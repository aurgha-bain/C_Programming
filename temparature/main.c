#include <stdio.h>
#include <stdlib.h>

int main()
{
    float a;
    printf("Enter the temparature in celcius" );
    scanf("%f",&a);
    float fahrenheit = (a*9/5)+32;
    printf("Temparature in fahenheit is : %f",fahrenheit);

    return 0;
}
