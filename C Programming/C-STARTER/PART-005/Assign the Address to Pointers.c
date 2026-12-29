/*Problem Statement:

Fill the missing lines of the code, to assign the address of x, y, z to pointers, so that the program runs successfully.

Input Format:

First line contains the input value x, y, z separated by space.

Output Format:

First line contains the value of x, y, z separated by space.

Example Input/Output 1:

Input:
56 23 12

Output:
56 23 12

*/

Solution:

#include<stdio.h>
void main()
{
    int x,y,z;
    int *ptr1,*ptr2,*ptr3;
    scanf("%d %d %d",&x,&y,&z);

    ptr1 = &x;
    ptr2 = &y;
    ptr3 = &z;

    printf("%d %d %d",*ptr1,*ptr2,*ptr3);
}
