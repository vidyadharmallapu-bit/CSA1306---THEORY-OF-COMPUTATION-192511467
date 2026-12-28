#include <stdio.h>
#include <stdbool.h>
#include <string.h>

bool parseA(const char *str, int left, int right) {
    if (left > right) return true;
    if (str[left] == '1') {
        return parseA(str, left + 1, right);
    }
    return false;
}

bool parseS(const char *str, int left, int right) {
    if (left <= right && str[left] == '0' && str[right] == '0') {
        if (left == right) return false;
        return parseS(str, left + 1, right - 1);
    }
    return parseA(str, left, right);
}

int main() {
    char str[100];
    printf("Enter binary string (type 'e' for epsilon): ");
    scanf("%s", str);

    if (strcmp(str, "e") == 0) {
        printf("Valid: Empty string (epsilon) belongs to the grammar.\n");
        return 0;
    }

    if (parseS(str, 0, strlen(str) - 1))
        printf("Valid: String belongs to the grammar.\n");
    else
        printf("Invalid: String does not belong to the grammar.\n");

    return 0;
}
