/*Problem Statement

The program must accept N integers as the input. The program must also accept another integer X (where N is divisible by X) as the input. The program must consider the largest among every X integers. These largest values must be sorted and printed in descending order as the output.

Boundary Condition(s):
1 <= N <= 10^5
1 <= X <= N
-10^5 <= Each Integer Value <= 10^5

Input Format:
The first line contains the two integers N and X separated by a space.
The second line contains N integers separated by space(s).

Output Format:
The first line contains N/X integers separated by space(s).

Example Input/Output 1:
Input:
9 3
10 30 20 99 77 101 9 5 2
Output:
101 30 9
  */

Solution:

#include<stdio.h>
int main()
{
    int n,x,i,j,k,temp;
    scanf("%d%d",&n,&x);
    int a[n];
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    int b[n/x];
    k=0;
    for(i=0;i<n;i=i+x)
    {
        temp=a[i];
        for(j=i;j<i+x;j++)
        {
            if(a[j]>temp)
            {
                temp=a[j];
            }
        }
        b[k]=temp;
        k++;
    }
    for(i=0;i<k;i++)
    {
        for(j=i+1;j<k;j++)
        {
            if(b[i]<b[j])
            {
                temp=b[i];
                b[i]=b[j];
                b[j]=temp;
            }
        }
    }
    for(i=0;i<k;i++)
    {
        printf("%d ",b[i]);
    }
    return 0;
}

