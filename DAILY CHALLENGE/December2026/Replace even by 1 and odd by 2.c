/*Problem Statement
The program must accept an integer N as the input. The program must replace all the even digits in N by 1 and replace all the odd digits in N by 2. Then the program must print the modified value of N as the output.

Boundary Condition(s):
1 <= N <= 10^9

Input Format:
The first line contains the value of N.

Output Format:
The first line contains the modified value of N.

Example Input/Output 1:
Input:
465189

Output:
112212

Explanation:
All the even digits in 46 8 are replaced by 1.
All the odd digits in 5 1 9 are replaced by 2.
Hence the output is 112212.

Example Input/Output 2:
Input:
212112

Output:
121221
*/

Solution:
#include <stdio.h>
int main()
{
    int n,temp,count=0;
    scanf("%d",&n);
    temp=n;
    while(n>0){
        count++;
        n=n/10;
    }
    int arr[count];
    for(int i = 0;i<count;i++){
        if(temp>0){
            arr[i]=temp%10;
            temp=temp/10;
        }
    }
    for(int i = 0;i<count;i++){
        if(arr[i]%2 == 0){
            arr[i]=1;
        }
        else{
            arr[i]=2;
        }
    }
    for(int i = count-1;i>=0;i--){
        printf("%d",arr[i]);
    }
}
