#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int state = 0;

    printf("Enter input string (over {a, b}): ");
    scanf("%s", str);

    for (int i = 0; str[i] != '\0'; i++) {
        char ch = str[i];
        if (ch != 'a' && ch != 'b') {
            printf("Invalid input symbol: %c\n", ch);
            return 0;
        }

        switch (state) {
            case 0:
                state = (ch == 'a') ? 1 : 3;
                break;
            case 1:
                state = (ch == 'a') ? 1 : 2;
                break;
            case 2:
                state = (ch == 'a') ? 1 : 2;
                break;
            case 3:
                state = 3;
                break;
        }
    }

    if (state == 1)
        printf("String Accepted (Starts with 'a' and ends with 'a').\n");
    else
        printf("String Rejected.\n");

    return 0;
}
