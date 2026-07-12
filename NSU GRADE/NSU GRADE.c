#include <stdio.h>

int main()
{
    int marks;
    printf("Enter marks:");
    scanf("%d",&marks);

    if(marks>=93)
        printf("Grade A");
    else if(marks>=90)
        printf("Grade A-");
    else if(marks>=87)
        printf("Grade B+");
    else if(marks>=83)
        printf("Grade B");
    else if(marks>=80)
        printf("Grade B-");
    else if(marks>=77)
        printf("Grade C+");
    else if(marks>=73)
        printf("Grade C");
    else if(marks>=70)
        printf("Grade C-");
    else if(marks>=67)
        printf("Grade D+");
    else if(marks>=60)
        printf("Grade D");
    else
        printf("Grade F");

    return 0;
}
