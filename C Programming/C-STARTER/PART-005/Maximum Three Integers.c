/*Problem Statement
Given three numbers N1, N2, N3 fill the missing lines of the code, to write a function to print the largest among three numbers.

Input Format:

First line contains three integers N1, N2, N3 separated by space.

Output Format:

First line contains the largest number.

Example Input/Output 1:

Input:
123 56 78

Output:
123

Example Input/Output 2:

Input:
34 567 12

Output:
567
*/

Solution:
#include<stdio.h>
#include<stdlib.h>

int largest(int num1,int num2,int num3){
    if(num1>=num2 && num1>=num3){
        return num1;
    }
    else if(num2>=num1 && num2>=num3){
        return num2;
    }
    else{
        return num3;
    }
}

int main()
{
    int num1,num2,num3;
    scanf("%d%d%d",&num1,&num2,&num3);
    printf("%d",largest(num1,num2,num3));
}
