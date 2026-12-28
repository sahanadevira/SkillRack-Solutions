/*Problem Statement
Given N numbers, print their unit digits in the reverse order.

Boundary Condition:
1 < N < 1000

Input Format:
The first line contains the value of N.
The second line contains the N elements, each separated by a space.

Output Format:
The first line contains the unit digits of the N numbers, each separated by a space in reverse order.

Example Input/Output 1:

Input:
8
23 89 4 55 66 61 77 96

Output:
6 7 1 6 5 4 9 3
  */

Solution:
#include<stdio.h>
#include<stdlib.h>

int main()
{
    int n;
    scanf("%d",&n);
    int arr[n],arr2[n];
    for(int i = 0;i<n;i++){
        scanf("%d",&arr[i]);
        arr2[i]=arr[i]%10; 
    }
    for(int i = 0;i<n;i++){
        printf("%d ",arr2[n-1-i]);
    }
}
