/*Problem Statement
DAILY CHALLENGE
ProgramID- 8428
The program must accept a string S as the input. The program must reverse all the characters present before the last vowel and print the modified string as the output. Note: The string S contains at least one vowel.

Boundary Condition(s):
1 <= Length of String S <= 1000

Input Format:
The first line contains the string S.

Output Format:
The first line contains the modified string.

Example Input/Output 1:

Input:
ethernet

Output:
nrehteet
  */

Solution:
#include<stdio.h>
#include<string.h>
int main()
{
    char s[1001],temp;
    int i,j,last=-1;
    scanf("%s",s);
    for(i=0;s[i]!='\0';i++)
    {
        if(s[i]=='a'||s[i]=='e'||s[i]=='i'||s[i]=='o'||s[i]=='u'||s[i]=='A'||s[i]=='E'||s[i]=='I'||s[i]=='O'||s[i]=='U')
        {
            last=i;
        }
    }
    i=0;
    j=last-1;
    while(i<j)
    {
        temp=s[i];
        s[i]=s[j];
        s[j]=temp;
        i++;
        j--;
    }
    printf("%s",s);
    return 0;
}
