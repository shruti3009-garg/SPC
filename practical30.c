#include <stdio.h>
#include <string.h>

int main() {

    char str1[100], str2[100], copy[100];
    int choice, result;
    int i, j;
    char temp;

    do {

        printf("\n\n----- STRING MENU -----\n");

        printf("1. Find Length\n");
        printf("2. Join Strings\n");
        printf("3. Copy String\n");
        printf("4. Compare Strings\n");
        printf("5. Reverse String\n");
        printf("0. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {

            case 1:

                printf("Enter a string: ");
                scanf("%99s", str1);

                printf("Length = %zu", strlen(str1));

                break;

            case 2:

                printf("Enter first string: ");
                scanf("%49s", str1);

                printf("Enter second string: ");
                scanf("%49s", str2);

                strcat(str1, str2);

                printf("Joined string = %s", str1);

                break;

            case 3:

                printf("Enter a string: ");
                scanf("%99s", str1);

                strcpy(copy, str1);

                printf("Copied string = %s", copy);

                break;

            case 4:

                printf("Enter first string: ");
                scanf("%99s", str1);

                printf("Enter second string: ");
                scanf("%99s", str2);

                result = strcmp(str1, str2);

                if(result == 0)
                    printf("Strings are equal");

                else
                    printf("Strings are not equal");

                break;

            case 5:

                printf("Enter a string: ");
                scanf("%99s", str1);

                i = 0;
                j = strlen(str1) - 1;

                while(i < j) {

                    temp = str1[i];

                    str1[i] = str1[j];

                    str1[j] = temp;

                    i++;
                    j--;
                }

                printf("Reverse = %s", str1);

                break;

            case 0:

                printf("Program ended");

                break;

            default:

                printf("Invalid choice");
        }

    } while(choice != 0);

    return 0;
}