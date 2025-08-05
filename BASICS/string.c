#include <stdio.h>
#include <string.h>
#define MAX_LEN 100
int compare(char str1[], char str2[]);
void concatenate(char str1[], char str2[], char result[]);
int length(char str[]);
int main() {
char str1[MAX_LEN], str2[MAX_LEN], result[MAX_LEN];
int comp;
printf("Enter the first string: ");
scanf("%s", str1);
printf("Enter the second string: ");
scanf("%s", str2);
comp = compare(str1, str2);
if (comp < 0) {
printf("'%s' is less than '%s'\n", str1, str2);
} else if (comp == 0) {
printf("'%s' is equal to '%s'\n", str1, str2);
} else {
printf("'%s' is greater than '%s'\n", str1, str2);
}
concatenate(str1, str2, result);
printf("Concatenated string: %s\n", result);
printf("Length of first string: %d\n", length(str1));
printf("Length of second string: %d\n", length(str2));
return 0;
}
int compare(char str1[], char str2[]) {
int i = 0;
while (str1[i] == str2[i] && str1[i] != '\0') {
i++;
}
return str1[i] - str2[i];
}
void concatenate(char str1[], char str2[], char result[]) {
int i, j;
// Copy str1 to result
for (i = 0; str1[i] != '\0'; i++) {
result[i] = str1[i];
}
// Copy str2 to result
for (j = 0; str2[j] != '\0'; j++) {
result[i+j] = str2[j];
}
// Add null character to mark the end of the result string
result[i+j] = '\0';
}
int length(char str[]) {
int i;
for (i = 0; str[i] != '\0'; i++) {
// do nothing
}
return i;
}