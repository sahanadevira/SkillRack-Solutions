/*Problem Statement
The program must accept an N numbers and an integer K as the input. The program must print the first K integers and then consider the remaining N-K integers and print those which are not present in the first K integers as the output.
Boundary Condition(s):
1 <= N <= 10^5
1 <= K <= N
Input Format:
The first line contains the two integers N and K separated by a space.
The second line contains N integers separated by space(s).
Output Format:
The first line contains the first K integers and then remaining integers which are not present in the first K integers.
Example Input/Output 1:
Input:
7 3
1 2 4 5 3 2 5
Output:
1 2 4 5 3 5
Explanation:
The first three integers 1, 2 and 4 are printed.
The remaining integers are 5, 3, 2 and 5. Here 2 is present in the first three integers.
So 5, 3 and 5 are printed.
Example Input/Output 2:
Input:
8 5
2 1 3 2 7 2 4 7
Output:
2 1 3 2 7 4
Max Execution Time Limit: 4000 millisecs
*/

Solution:

#include<stdio.h>
#include<stdlib.h>

int main()
{
int n,x;
scanf("%d%d",&n,&x);
int arr[n];
int freq[100001]={0};
for(int i = 0;i<n;i++){
    scanf("%d",&arr[i]);
    freq[arr[i]]=1;
}
for(int i = 0;i<x;i++){
    printf("%d ",arr[i]);
    freq[arr[i]]=2;
}
for(int i = 0;i<n;i++){
    if(freq[arr[i]]==1){
        printf("%d ",arr[i]);
    }
}
}
