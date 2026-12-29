/*Problem Statement:

Fill the missing lines of the code to declare the pointer variable ptr, so that the program runs successfully.

Input Format:

First line contains the input value of N

Output Format:

First line contains the value of N.

Example Input/Output 1:

Input:
56

Output:
56

Example Input/Output 2:

Input:
78

Output:
78
  */

Solution:
#include<stdio.h>
void main()
{
    int num;
    scanf("%d",&num);
    int *ptr;//Declares an integer pointer.
    ptr = &num;
    printf("%d", *ptr);//Accesses the value stored at the address pointed to by ptr (dereferencing).
}
