/*Problem solution:
Fill in the missing line of code so that the program accepts two integers (X and Y) and a character CH and prints the product of X and Y if the character CH is 'm' or 'M'. Else the program prints the quotient of X and Y as the output.

Boundary Condition(s):
-1000 <= X, Y <= 1000

Input Format:
The first line contains X, Y and CH separated by a space.

Output Format:
The first line contains the integer based on the given conditions.

Example Input/Output 1:
Input:
10 13 M

Output:
130

Explanation:
The given character is 'M'. So the product of 10 and 13 (130) is printed.

Solution:
#include <stdio.h>
#include <ctype.h>

int main()
{
    int X, Y;
    char CH;
    scanf("%d %d %c", &X, &Y, &CH);
    CH = toupper(CH);
    switch(CH)
    {
    case 'M':
        printf("%d", X*Y);
        break;
    default:
        printf("%d", X/Y);
    }
    return 0;
}
