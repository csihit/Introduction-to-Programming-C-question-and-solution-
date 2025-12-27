/*
Q.1> Read an integer and print it.
Sol->
#include<stdio.h>

int main()
{
    int var;

    printf("Enter an integer: ");
    scanf("%d", &var);

    printf("\nVariable: %d", var);

    // printf("%d", &var);
    
    return 0;
}

Q.2> Write a program to check if a year is a leap year.
Sol->
#include<stdio.h>

int main()
{
    int year;

    printf("Enter a year: ");
    scanf("%d", &year);

    if(year % 4 == 0)
    {
        if(year % 100 == 0)
        {
            if(year % 400 == 0)
            {
                printf("Leap year!");
            }
            else
            {
                printf("Not leap year!");
            }
        }
        else
        {
            printf("Leap year!");
        }
    }
    else
    {
        printf("Not leap year!");
    }

    return 0;
}
*/