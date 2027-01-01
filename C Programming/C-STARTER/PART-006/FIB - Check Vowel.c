/*Problem Statement:
Fill in the missing line of code so that the program accepts an alphabet CH and prints yes if the alphabet CH is a vowel. Else the program prints no as the output.

Input Format:
The first line contains CH.

Output Format:
The first line contains yes or no.

Example Input/Output 1:
Input:
A

Output:
yes

Explanation:
The alphabet A is a vowel. So yes is printed.

Example Input/Output 2:
Input:
k

Output:
no

Max Execution Time Limit: 500 millisecs
  */
Solution:
#include <stdio.h>
#include <ctype.h>

int main()
{
    char CH;
    scanf("%c", &CH);
    CH = tolower(CH);
    switch(CH)
    {
    case 'a':
        printf("yes");
        break;
    case 'e':
        printf("yes");
        break;
    case 'i':
        printf("yes");
        break;
    case 'o':
        printf("yes");
        break;
    case 'u':
        printf("yes");
        break;
    default:
        printf("no");
        break;
    }
    return 0;
}
