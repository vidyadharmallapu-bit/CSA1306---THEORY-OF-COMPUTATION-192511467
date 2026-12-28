#include <stdio.h>
#include <stdbool.h>
#include <string.h>

bool parseS(const char *str, int left, int right) {
    if (left > right) return true;
    if (left == right) return (str[left] == '0' || str[left] == '1');

    if ((str[left] == '0' && str[right] == '0') ||
        (str[left] == '1' && str[right] == '1')) {
        return parseS(str, left + 1, right - 1);
    }
    return false;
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
