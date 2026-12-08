/* Experiment 15 (i): Check whether an input alphabet is a vowel or a consonant
   using a switch-case. */
#include <stdio.h>
#include <ctype.h>

int main() {
    char ch;

    printf("Enter an alphabet: ");
    if (scanf(" %c", &ch) != 1) {
        printf("Invalid input!\n");
        return 1;
    }

    if (isalpha((unsigned char)ch)) {
        switch (ch) {
            case 'a':
            case 'e':
            case 'i':
            case 'o':
            case 'u':
            case 'A':
            case 'E':
            case 'I':
            case 'O':
            case 'U':
                printf("%c is a Vowel.\n", ch);
                break;
            default:
                printf("%c is a Consonant.\n", ch);
        }
    } else {
        printf("Invalid input! Please enter an alphabet.\n");
    }
    return 0;
}
