/*Problem Statement:
The program must accept an integer array of size N as the input. The program must print the integers that are occurring odd number of times in the array as the output. If there is no integer occurring odd number of times, then the program must print -1 as the output.
Boundary Condition(s):
3 <= N <= 100
1 <= Each integer < 100
Example Input/Output 1:
Input:
5
2 3 3 4 5
Output:
2 4 5
Example Input/Output 2:
Input:
4
21 11 21 11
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
    int freq[101]={0};
    for(int i = 0;i<n;i++){
        scanf("%d",&arr[i]);
        freq[arr[i]]++;
    }
    int flag = 0;
    for(int i = 0;i<n;i++){
        if(freq[arr[i]]%2 != 0){
            printf("%d ",arr[i]);
            freq[arr[i]]=0;
            flag = 1;
        }
    }
    if(!flag){
        printf("-1");
    }
}
