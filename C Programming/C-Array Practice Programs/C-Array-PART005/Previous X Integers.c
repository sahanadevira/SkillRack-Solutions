/*Problem Statement
Given N integers, print the current integer followed by X previous integers, where X is the unit digit (last digit) of the current integer.

If fewer than X previous integers are available, print all the available previous integers.

Input:
The first line contains an integer N.
The second line contains N space-separated integers.

Output:
For each integer, print the current integer followed by the required previous integers in reverse order.

Example:

Input:
6
16 121 12 15 20 23

Output:
16
121 16
12 121 16
15 12 121 16
20
23 20 15 12
*/
Solution:
#include <stdio.h>
int main()
{
    int n,i,j,x;
    scanf("%d",&n);
    int a[n];
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    for(i=0;i<n;i++){
        x=a[i]%10;
        printf("%d ",a[i]);
        for(j=i-1;j>=0 && j>=i-x;j--)
        {
            printf("%d ",a[j]);
        }
    }
    return 0;
}
