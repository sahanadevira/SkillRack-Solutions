/*Problem Statement:

Given two numbers N1, N2 fill the missing lines of the code, to write a function to print the smaller of two numbers.

Input Format:

First line contains two integers N1, N2 separated by space

Output Format:

First line contains the smaller number.

Example Input/Output 1:

Input:
4 56

Output:
4

Example Input/Output 2:

Input:
89 12

Output:
12
  */

Solution:
#include<stdio.h>
#include<stdlib.h>

int min(int a,int b){
    if(a<b){
        return a;
    }
    else if(b<a){
        return b;
    }
}

void main()
{
    int num1,num2;
    scanf("%d%d",&num1,&num2);
    printf("%d",min(num1,num2));
}
