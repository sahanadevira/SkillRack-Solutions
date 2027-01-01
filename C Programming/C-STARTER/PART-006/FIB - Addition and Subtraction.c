/*Problem Statement:
Fill in the missing line of code so that the program accepts two integers (X and Y) and a special character CH and prints the sum of X and Y if the character CH is '+'. Else the program prints the difference of X and Y as the output.

Boundary Condition(s):
-1000 <= X, Y <= 1000

Input Format:
The first line contains X, Y and CH separated by a space.

Output Format:
The first line contains the integer based on the given conditions.

Example Input/Output 1:

Input:
17 3 +

Output:
20

Explanation:
The given character is '+'. So the sum of 17 and 3 (20) is printed.
*/

Solution:
#include<stdio.h>
int main()
{
    int X,Y;
    char CH;
    scanf("%d %d %c",&X, &Y, &CH);
    switch(CH)
    {
        case '+':
            printf("%d",X+Y);
            break;
        default:
            printf("%d",X-Y);
    }
    return 0;
}
