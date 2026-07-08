#include<stdio.h>
int main()
{
    int num;
    printf("Enter an interger : ");
    scanf("%d",&num);

    if (num%2==0)
     {
       printf("even\n") ;
     }


    else if (num%2!=0)
     {
        printf("odd\n");
     }

    return 0;

}
