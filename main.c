#include <stdio.h>                              /* imports standard input/output functionality */ 

// AND gate
int and_gate(int a, int b) {
    return a & b;
}

// OR
int or_gate(int a, int b) {
    return a | b;
}

// XOR
int xor_gate(int a, int b) {
    return a ^ b;
}

// NOT
int not_gate(int a) {
    return !a;
}

// NAND
int nand_gate(int a, int b) {
    return not_gate(and_gate(a, b));
}

// NOR
int nor_gate(int a, int b) {
    return not_gate(or_gate(a, b));
}

// XNOR
int xnor_gate(int a, int b) {
    return not_gate(xor_gate(a, b));
}

int main(void)                                  /* defines the starting point of program */
{
    printf("Digital Logic Simulator\n");        /* printf(): prints text to the terminal, \n: starts a new line */

    // Define input A and B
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

    if ((a > 1) || (a < 0)) 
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

    if ((b > 1) || (b < 0)) 
    {
        printf("Error: Input must be 0 or 1.\n");
        return 1;
    }

    // Call functions
    int and_result = and_gate(a, b);
    int or_result = or_gate(a, b);
    int xor_result = xor_gate(a, b);
    int anot_result = not_gate(a);
    int bnot_result = not_gate(b);
    int nand_result = nand_gate(a, b);
    int nor_result = nor_gate(a, b);
    int xnor_result = xnor_gate(a, b);

    // Print result
    printf("AND Output: %d\n", and_result);
    printf("OR Output: %d\n", or_result);
    printf("XOR Output: %d\n", xor_result);
    printf("NOT A Output: %d\n", anot_result);
    printf("NOT B Output: %d\n", bnot_result);
    printf("NAND Output: %d\n", nand_result);
    printf("NOR Output: %d\n", nor_result);
    printf("XNOR Output: %d\n", xnor_result);

    return 0;                                   /* indicates successful program execution */
}