/*Problem Statement

Please fill in the blanks with code so that the program accepts an integer N and prints the factors of N as the output.

Boundary Condition(s):
1 <= N <= 1000

Input Format:
The first line contains N.

Output Format:
The first line contains the factors of N separated by a space.

Example Input/Output 1:

Input:
10

Output:
1 2 5 10

Explanation:
Here N = 10.
The factors of 10 are 1 2 5 10. So they are printed.

Example Input/Output 2:

Input:
25

Output:
1 5 25
  */

Solution:
#include<stdio.h>
int main()
{
    int N, ctr;
    scanf("%d",&N);
    for(ctr = 1;ctr<=N;ctr++)
    {
        if(N%ctr==0)
        {
            printf("%d ",ctr);
        }
    }
    return 0;
}
