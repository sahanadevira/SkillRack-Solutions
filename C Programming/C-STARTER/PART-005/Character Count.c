/*Problem Statement:

Given a string S and a character C, print the number of occurrences of the character C in the string S.

Boundary Condition:

1 < Length of the string S < 1000

Input Format:

The first line contains the string S.
The second line contains the character C.

Output Format:

The first line contains the number of occurrences of the character C in the string S.

Example Input/Output 1:

Input:
What a lovely day !
a

Output:
3
  */

Solution:
#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int main()
{
    char c[1001];
    char a;
    fgets(c,sizeof(c),stdin);//fgets(c, sizeof(c), stdin); reads an entire line of input, including spaces, and stores it in the character array c.
                             //Unlike scanf("%s", c), it doesn't stop reading when it encounters a space.
    scanf(" %c",&a);
    int len = strlen(c);
    int count=0;
    for(int i = 0;i<len;i++){
        if(c[i]==a){
            count++;
        }
    }
    printf("%d",count);
}
