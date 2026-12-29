/*Problem Statement:

Given a string S, print the string value obtained by removing the first and the last characters.

Boundary Condition:

2 < Length of the string S < 1000

Input Format:

The first line contains the string S.

Output Format:

The first line contains the string value obtained by removing the first and the last characters.

Example Input/Output 1:

Input:
Programming

Output:
rogrammin
*/

Solution:
#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int main()
{
    char c[1001];
    scanf("%s",c);
    int len = strlen(c);
    for(int i = 1;i<len-1;i++){
        printf("%c",c[i]);
    }
}
