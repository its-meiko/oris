
//To print the histogram of frequencies of different character as input
#include <stdio.h>
// Function prototype
void frequency(char[], int);
int main()
{
 char str[100];
 int n;
 printf("Enter the number of characters: ");
 scanf("%d", &n);
 printf("Enter the characters:\n");
 for (int i = 0; i < n; i++)
 {
 scanf(" %c", &str[i]);
 }
 frequency(str, n);
 return 0;
}
// Function definition
void frequency(char str[], int n)
{
 int i, j, k, count;
 int alreadyCounted;
 printf("\nHistogram of character frequencies:\n");
 for (i = 0; i < n; i++)
 {
 alreadyCounted = 0;

 for (j = 0; j < i; j++)
 {
 if (str[i] == str[j])
 {
 alreadyCounted = 1;
 break;
 }
 }
 if (alreadyCounted == 0)
 {
 count = 0;
 // Count frequency
 for (j = 0; j < n; j++)
 {
 if (str[i] == str[j])
 count++;
 }
 printf("%c : ", str[i]);

 for (k = 0; k < count; k++)
 {
 printf("*");
 }
 printf(" (%d)\n", count);
 }
 }
}
