#include <stdio.h>
#include <stdbool.h>
#include <string.h>

bool parseA(const char *str, int idx, int end) {
    if (idx > end) return true;
    if (str[idx] == '0' || str[idx] == '1') {
        return parseA(str, idx + 1, end);
    }
    return false;
}

bool parseS(const char *str) {
    int len = strlen(str);
    if (len < 2) return false;
    if (str[0] == '0' && str[len - 1] == '1') {
        return parseA(str, 1, len - 2);
    }
    return false;
}

int main() {
    char str[100];
    printf("Enter string: ");
    scanf("%s", str);

    if (parseS(str))
        printf("Valid: String belongs to the grammar.\n");
    else
        printf("Invalid: String does not belong to the grammar.\n");

    return 0;
}
