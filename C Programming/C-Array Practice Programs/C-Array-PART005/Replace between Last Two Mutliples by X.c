/*Problem Statement:
The program must accept N integers and an integer X as the input. The program must find the last two multiples of X as A and B in the given order. The program must replace all the integers present between A and B (exclusive) by X. Finally, the program must print N integers as the output.

Note: At least two integers among N integers are always multiple of X.

Boundary Condition(s):
1 <= N <= 10^5
1 <= X <= 2000

Input Format:
The first line contains the two integers N and X separated by a space.
The second line contains N integers separated by space(s).

Output Format:
The first line contains N integers separated by space(s).

Example Input/Output 1:

Input:
9 10
2 10 3 5 20 85 67 90 56

Output:
2 10 3 5 20 10 10 90 56

Explanation:
The last two multiples of 10 are 20 and 90 (2 10 3 5 20 85 67 90 56).
All the elements present between 20 and 90 are replaced by 10 (2 10 3 5 20 10 10 90 56).
Hence the output is 2 10 3 5 20 10 10 90 56.

Example Input/Output 2:

Input:
7 4
28 48 74 25 45 56 63

Output:
28 48 4 4 4 56 63
*/
Solution:

#include<stdio.h>
#include<stdlib.h>

int main()
{
    int n,x,i;
    scanf("%d%d",&n,&x);
    int arr[n];
    for(i = 0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int prev = -1;
    for(i = n-1;i>=0;i--){
        if(arr[i]%x == 0){
            if(prev!=-1){
                int start=prev-1;
                int end = i+1;
                while(start>=end){
                    arr[start]=x;
                    start--;
                }
                break;
            }
            prev=i;
        }
    }
    for(int i = 0;i<n;i++){
        printf("%d ",arr[i]);
    }
}
