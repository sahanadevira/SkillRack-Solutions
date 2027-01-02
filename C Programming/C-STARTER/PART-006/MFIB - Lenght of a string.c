/*Problem Statement
Fill in the blank with code so that the program accepts a string str and prints the length of the string str as the output.

Boundary Condition(s):
1 <= Length of str <= 100

Input Format:
The first line contains str.

Output Format:
The first line contains the length of the string str.

Example Input/Output 1:

Input:
SkillRack

Output:
9

Explanation:
The length of the string SkillRack is 9. So 9 is printed.

Example Input/Output 2:

Input:
CAT

Output:
3
  */
Solution:
#include <stdio.h>
int main()
{
    char str[101];
    int strlen;
    scanf("%s%d",str,&strlen);
    printf("%d",strlen);
    return 0;
}
