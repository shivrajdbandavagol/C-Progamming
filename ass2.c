#include <stdio.h>

int main() 
{
    int x;

    // 1) x = 3 * 4 + 5 * 6
    x = 3 * 4 + 5 * 6;   // * has higher precedence than +
    printf("1) x = 3 * 4 + 5 * 6 = %d\n", x);

    // 2) x = 3 * (4 + 5) * 6
    x = 3 * (4 + 5) * 6; // Parentheses evaluated first
    printf("2) x = 3 * (4 + 5) * 6 = %d\n", x);

    // 3) x = 3 * 4 % 5 / 2
    x = 3 * 4 % 5 / 2;   // *, %, / have same precedence; evaluated left to right
    printf("3) x = 3 * 4 %% 5 / 2 = %d\n", x);

    // 4) x = 3 * (4 % 5) / 2
    x = 3 * (4 % 5) / 2; // Parentheses first, then *, /
    printf("4) x = 3 * (4 %% 5) / 2 = %d\n", x);

    // 5) x = 3 * 4 % (5 / 2)
    x = 3 * 4 % (5 / 2); // Parentheses first, then *, %
    printf("5) x = 3 * 4 %% (5 / 2) = %d\n", x);

    // 6) x = 3 * ((4 % 5) / 2)
    x = 3 * ((4 % 5) / 2); // Inner parentheses first
    printf("6) x = 3 * ((4 %% 5) / 2) = %d\n", x);

    return 0;
}

