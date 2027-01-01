/*Problem Statement:
Fill in the missing line of code so that the program accepts a character CH and prints Good if the character is g or G. Else the program prints Bad as the output.

Input Format:
The first line contains CH.

Output Format:
The first line contains Good or Bad.

Example Input/Output 1:

Input:
g

Output:
Good

Explanation:
Here CH=g. So Good is printed.

Example Input/Output 2:

Input:
M

Output:
Bad
*/

Solution:
#include <stdio.h>
#include <ctype.h>
int main()
{
    char CH;
    scanf("%c",&CH);
    CH = tolower(CH);
    switch(CH)
    {
        case 'g':
            printf("Good");
            break;
        default:
            printf("Bad");
    }
    return 0;
}
