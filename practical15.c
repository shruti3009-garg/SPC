#include <stdio.h>


int main(void) {
    char ch;
    int choice, number;

    printf("1. Check vowel or consonant\n2. Check positive, negative or zero\n");
    printf("Enter choice: ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            printf("Enter an alphabet: ");
            scanf(" %c", &ch);
            ch = (char)tolower((unsigned char)ch);
            if (ch < 'a' || ch > 'z') {
                printf("Input is not an alphabet.\n");
                break;
            }
            switch (ch) {
                case 'a': case 'e': case 'i': case 'o': case 'u':
                    printf("Vowel\n"); break;
                default:
                    printf("Consonant\n");
            }
            break;
        case 2:
            printf("Enter a number: ");
            scanf("%d", &number);
            if (number > 0) printf("Positive\n");
            else if (number < 0) printf("Negative\n");
            else printf("Zero\n");
            break;
        default:
            printf("Invalid choice\n");
    }
    return 0;
}
