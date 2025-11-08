
#include <stdio.h>

/*
    Program to evaluate expressions using C operator precedence
    and to print the results with brief explanations.

    Expressions to evaluate:
    1) x = 3 * 4 + 5 * 6
    2) x = 3 * (4 + 5) * 6
    3) x = 3 * 4 % 5 / 2
    4) x = 3 * (4 % 5) / 2
    5) x = 3 * 4 % (5 / 2)
    6) x = 3 * ((4 % 5) / 2)

    All arithmetic is integer arithmetic. The program shows how
    C evaluates these using precedence and left-to-right associativity
    for the multiplicative operators (*, /, %).
*/

int main(void)
{
        int x;

        printf("Evaluating expressions with C precedence and associativity:\n\n");

        /* 1 */
        x = 3 * 4 + 5 * 6; /* * before +, so (3*4) + (5*6) */
        printf("1) x = 3 * 4 + 5 * 6\n   evaluated as (3*4) + (5*6) = %d + %d -> x = %d\n\n", 3*4, 5*6, x);

        /* 2 */
        x = 3 * (4 + 5) * 6; /* parentheses force (4+5) first */
        printf("2) x = 3 * (4 + 5) * 6\n   evaluated as 3 * (4+5) * 6 = 3 * %d * 6 -> x = %d\n\n", 4+5, x);

        /* 3 */
        /* * % / have same precedence and are left-to-right associative.
             So this becomes: ((3 * 4) % 5) / 2 */
        x = 3 * 4 % 5 / 2;
        printf("3) x = 3 * 4 %% 5 / 2\n   steps: a = 3*4 = %d; b = a %% 5 = %d; x = b / 2 = %d -> x = %d\n\n", 3*4, (3*4)%5, ((3*4)%5)/2, x);

        /* 4 */
        /* parentheses force 4 % 5 first */
        x = 3 * (4 % 5) / 2;
        printf("4) x = 3 * (4 %% 5) / 2\n   (4%%5) = %d; then 3*%d = %d; then /2 -> x = %d\n\n", 4%5, 4%5, 3*(4%5), x);

        /* 5 */
        /* parentheses force (5/2) first (integer division -> 2) */
        x = 3 * 4 % (5 / 2);
        printf("5) x = 3 * 4 %% (5 / 2)\n   (5/2) = %d; then 3*4 = %d; then %d %% %d = %d -> x = %d\n\n", 5/2, 3*4, 3*4, 5/2, (3*4)%(5/2), x);

        /* 6 */
        /* inner parentheses: (4%5) = 4, then (4/2) = 2, then 3*2 = 6 */
        x = 3 * ((4 % 5) / 2);
        printf("6) x = 3 * ((4 %% 5) / 2)\n   (4%%5) = %d; (4/2) = %d; 3 * %d = %d -> x = %d\n\n", 4%5, (4%5)/2, (4%5)/2, 3*((4%5)/2), x);

        return 0;
}