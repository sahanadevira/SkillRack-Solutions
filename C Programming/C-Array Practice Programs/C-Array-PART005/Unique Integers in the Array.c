/*Problem Statement:
The program must accept an integer array of size N as the input. The program must print the unique integers in the array as the output. If there is no unique integer in the array, then the program must print -1 as the output.\

Boundary Condition(s):
3 <= N <= 100

-100 <= Each Integer <= 999

Example Input/Output 1:

Input:
3
88 76 56

Output:
88 76 56

Example Input/Output 2:

Input:
4
88 77 88 77

Output:
-1

*/

Solution:

#include<stdio.h>
#include<stdlib.h>

int main()
{
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i = 0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int found = 0;
    for(int i = 0;i<n;i++){
        int count = 0;
        for(int j = 0;j<n;j++){
            if(arr[i]==arr[j]){
                count++;
            }
        }
        if(count==1){
            printf("%d ",arr[i]);
            found = 1;
        }
    }
    if(found==0){
        printf("-1");
    }
}
