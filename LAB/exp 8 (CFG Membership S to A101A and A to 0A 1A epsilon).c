#include <stdio.h>
#include <stdbool.h>
#include <string.h>

bool isBinaryString(const char *str) {
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] != '0' && str[i] != '1') return false;
    }
    return true;
}

bool parseS(const char *str) {
    if (!isBinaryString(str)) return false;

    int len = strlen(str);
    for (int i = 0; i <= len - 3; i++) {
        if (str[i] == '1' && str[i + 1] == '0' && str[i + 2] == '1') {
            return true;
        }
    }
    return false;
}

int main() {
    char str[100];
    printf("Enter binary string: ");
    scanf("%s", str);

    if (parseS(str))
        printf("Valid: String belongs to the CFG (contains '101').\n");
    else
        printf("Invalid: String does not belong to the CFG.\n");

    return 0;
}
