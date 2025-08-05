#include <stdio.h>
#include <string.h>
#define MAX 100

int compare(char str1[], char str2[]);
void concatenate(char str1[], char str2[], char result[]);
int length(char str[]);

int main() {
    char str1[MAX], str2[MAX], result[MAX];
    int comp;

    printf("Enter the first string: ");
    scanf("%s", str1);

    printf("Enter the second string: ");
    scanf("%s", str2);

    comp = compare(str1, str2);

    if (comp > 0) {
        printf("'%s' is greater than '%s'\n", str1, str2);
    } else if (comp == 0) {
        printf("'%s' is equal to '%s'\n", str1, str2);
    } else {
        printf("'%s' is less than '%s'\n", str1, str2);
    }

    concatenate(str1, str2, result);
    printf("The concatenated string is: %s\n", result);
    printf("The length of the first string is: %d\n", length(str1));
    printf("The length of the second string is: %d\n", length(str2));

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
        result[i + j] = str2[j];
    }
    result[i + j] = '\0';
}

int length(char str[]) {
    int i = 0;
    while (str[i] != '\0') {
        i++;
    }
    return i;
}
