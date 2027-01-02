/*Problem Statement

Please fill in the blanks with code so that the program accepts an alphabet CH and prints Sunday if it is 'S' or 's', prints Monday if it is 'M' or 'm'. Else the program prints Invalid as the output.

Input Format:
The first line contains CH.

Output Format:
The first line contains Sunday or Monday or Invalid.

Example Input/Output 1:

Input:
s

Output:
Sunday

Explanation:
Here CH is s. So Sunday is printed as the output.

Example Input/Output 2:

Input:
B

Output:
Invalid
  */

Solution:
#include<stdio.h>
int main()
{
    char CH;
    scanf("%c", &CH);
    switch(
        tolower(CH)
    )
    {
        case 's':
            printf("Sunday");
            break;

        case 'm':
            printf("Monday");
            break;

        default:
            printf("Invalid");
    }
}
