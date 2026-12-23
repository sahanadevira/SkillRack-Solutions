/*ProgramID- 7998

Count of Special Characters

The program must accept a string S as the input. The program must print the count of special characters in the string S as the output.

Note: Special character is a character which is not an alphabet or not a digit.

Boundary Condition(s):
1 <= Length of S <= 100

Input Format:
The first line contains the string S.

Output Format:
The first line contains the count of special characters in S.

Example Input/Output 1:

Input:
eur09!^rp!e*!1*

Output:
6

Example Input/Output 2:

Input:
o$ra^nge*

Output:
3
Max Execution Time Limit: 4000 milliseconds
*/

Solution:
#include <stdio.h>
#include <ctype.h>

int main(){
    char s[101];
    int i, count = 0;
    scanf("%[^\n]", s);// [^\n] reads all characters except newline character , but still s is give char datatype there 
    for(i = 0; s[i] != '\0'; i++){
        if(!isalnum(s[i])){
            count++;
        }
    }
    printf("%d", count);
    return 0;
}
