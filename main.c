#include <stdio.h>                              /* imports standard input/output functionality */ 

int main(void)                                  /* defines the starting point of program */
{
    printf("Digital Logic Simulator\n");        /* printf(): prints text to the terminal, \n: starts a new line */

    // Declare inputs A and B
    int a;
    int b;

    // Print prompt and store Input A
    printf("Enter input A (0 or 1): ");

    // Conditional statement for Input A

    if (scanf("%d", &a) != 1)
    {
        printf("Error: Invalid input.\n");
        return 1;
    }

    if ((a > 1)||(a < 0)) 
    {
        printf("Error: Input must be 0 or 1.\n");
        return 1;
    }  

    // Print prompt and store Input B
    printf("Enter input B (0 or 1): ");

    // Conditional statement for Input B

    if (scanf("%d", &b) != 1)
    {
        printf("Error: Invalid input.\n");
        return 1;
    }

    if ((b > 1)||(b < 0)) 
    {
        printf("Error: Input must be 0 or 1.\n");
        return 1;
    }

    // Calculate AND gate output
    int output = a & b;

    // Print result
    printf("AND Output: %d\n", output);

    return 0;                                   /* indicates successful program execution */
}