/*Problem Statement

An integer N is passed as the input to the program. The program must remove the digits between the first and last digit of N. Then the program must print the modified N as the output.

Boundary Condition(s):
100 <= N <= 10^9

Input Format:
The first line contains N.

Output Format:
The first line contains the modified N.

Example Input/Output 1:

Input:
4785

Output:
45

Explanation:
The digits between the first and last digit are 7 and 8.
Which are removed and printed as 45.

Example Input/Output 2:

Input:
543158

Output:
58
  */

Solution:
#include<stdio.h>
#include<stdlib.h>
int main()
{
    int n;
    scanf("%d",&n);
    int temp=n;
    while(temp>=10){
        temp/=10;
    }
    int first=temp;
    int last=n%10;
    printf("%d",first*10+last);
}
