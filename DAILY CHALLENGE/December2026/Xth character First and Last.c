/*Problem Statement
Xth Character - First and Last

The program must accept a string S and an integer X as the input. The program must print the Xth character from the first and then print the Xth character from the last in the string S as the output.

Boundary Condition(s):
1 <= Length of S <= 100
1 <= X <= Length of S

Input Format:
The first line contains the string S.
The second line contains the integer X.

Output Format:
The first line contains two characters.

Example Input/Output 1:

Input:
watermelon
3

Output:
tl

Example Input/Output 2:

Input:
umbrella
6

Output:
lb
  */

Solution:
#include<stdio.h>
#include<string.h>

int main(){
    char str[101];
    scanf("%[^\n]",str);
    int x;
    scanf("%d",&x);
    int len = strlen(str);
    printf("%c%c",str[x-1],str[len-x-1]);
}
