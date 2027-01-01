/*Problem Statement:
Fill in the missing line of code so that the program accepts an integer N and prints YES if the unit digit of N is 1. Else the program must print NO as the output.

Boundary Condition(s):
1 <= N <= 100000000

Input Format:
The first line contains N.

Output Format:
The first line contains YES or NO.

Example Input/Output 1:

Input:
231

Output:
YES

Explanation:
Here N=231.
The unit digit of 231 is 1. So YES is printed.

Example Input/Output 2:

Input:
35

Output:
NO
  */

Solution:
#include <stdio.h>
int main()
{
    int N;
    scanf("%d",&N);
    switch(N%10)
    {
        case 1:
            printf("YES");
            break;
        default:
            printf("NO");
    }
    return 0;
}
