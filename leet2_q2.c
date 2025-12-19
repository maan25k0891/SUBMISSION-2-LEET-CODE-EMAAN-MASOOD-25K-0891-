#include <stdio.h>
void reverseString(char s[], int size) {
    int left = 0;
    int right = size - 1;
    char temp;

    while (left < right) {
        temp = s[left];
        s[left] = s[right];
        s[right] = temp;

        left++;
        right--;
    }
}

int main() {
    int num;
    int i;
    
    printf("Enter the number of characters: ");
    scanf("%d", &num);

    char s[num];

    printf("Enter the characters (space separated): ");
    for (i = 0; i < num; i++) {
        scanf(" %c", &s[i]);
    }

    reverseString(s, num);

    printf("Reversed string: ");
    for (i = 0; i < num; i++) {
        printf("%c ", s[i]);
    }

    return 0;
}

