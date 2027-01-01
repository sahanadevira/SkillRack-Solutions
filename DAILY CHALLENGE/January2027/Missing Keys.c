/* 01/01/2027
Problem Statement:

Some of the keys in a keyboard which supports only lowercase alphabets were not working. Mr. XYZ presses all the keys in the keyboard one by one in random order. The program must accept a string S representing the keys typed as the input. Then the program must print the keys which are not working in alphabetical order as the output.

Boundary Condition(s):
1 <= Length of String S <= 25

Input Format:
The first line contains the string S.

Output Format:
The first line contains alphabets without any space.

Example Input/Output 1:

Input:
abcdefghijklmnopqrstuvwxyz

Output:
ks

Explanation:
The alphabets k and s are missing in the given string abcdefghijklmnopqrstuvwxyz so those keys are not working.

Example Input/Output 2:

Input:
zfrsydigxhlounpkewqj

Output:
abcmtv

Max Execution Time Limit: 4000 milliseconds
  */

Solution:
#include<stdio.h>
#include<stdlib.h>

int main()
{
    char s[26];
    scanf("%s",s);
    int freq[26]={0};
    for(int i = 0;s[i] != '\0';i++){
        freq[s[i]-'a']++;
    }
    for(int i = 0;i<26;i++){
        if(freq[i]==0){
            printf("%c",'a'+i);
        }
    }
}
