/*Problem Statement
Given marks in three subjects M1, M2 and M3, fill in the missing lines of code to read the marks in three subjects and print the total marks.

Boundary Condition:
1 <= M1, M2, M3 <= 100

Input Format:
The first line contains the marks in 3 subjects M1, M2 and M3 separated by a space.

Output Format:
The first line contains the total marks obtained in the three subjects.

Example Input/Output 1:

Input:
80 90 100

Output:
270
  */

Solution:
#include<stdio.h>
#include<stdlib.h>

struct studentmarks{
    int sub1_mark;
    int sub2_mark;
    int sub3_mark;
};

int main()
{
    struct studentmarks marks;
    scanf("%d%d%d",&marks.sub1_mark,&marks.sub2_mark,&marks.sub3_mark);
    printf("%d ",marks.sub1_mark+marks.sub2_mark+marks.sub3_mark);
}
