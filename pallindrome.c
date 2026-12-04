//To check whether a string is palindrome or not
#include <stdio.h>
#include <string.h>
int isPalindrome(char[]);
int main()
{
 char str[100];
 printf("Enter a string: ");
 scanf("%s", str);
 if (isPalindrome(str))
 printf("The string is a palindrome.");
 else
 printf("The string is not a palindrome.");
 return 0;
}
int isPalindrome(char str[])
{
 int i, j;
 j = strlen(str) - 1;
 for (i = 0; i < j; i++, j--)
 {
 if (str[i] != str[j])
 return 0;
 }
 return 1;
}
