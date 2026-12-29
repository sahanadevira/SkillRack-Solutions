/*Problem Statement:

Given two square matrices M1 and M2 of size S, print the sum of two matrices M1 and M2 by adding the elements at the same position.

Input Format:

The first line contains the value of size S.
The next S lines denote the values for M1 each containing S values separated by a space.
The next S lines denote the values for M2 each containing S values separated by a space.

Output Format:

S lines contain the sum of two matrices M1 and M2.

Boundary Condition(s):

1 <= N <= 100

Example Input/Output 1:

Input:
3
1 2 4
5 6 5
7 2 1
1 2 3
4 5 6
7 8 9

Output:
2 4 7
9 11 11
14 10 10
  */

Solution:
#include<stdio.h>
#include<stdlib.h>

int main()
{
    int n;
    scanf("%d",&n);
    int a[n][n],b[n][n];
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&a[i][j]);
        }
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&b[i][j]);
        }
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            printf("%d ",a[i][j]+b[i][j]);
        }
        printf("\n");
    }
    return 0;
}
