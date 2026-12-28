#include <stdio.h>
#include <stdbool.h>
#include <string.h>

bool simulateNFA(const char *str, int idx, int state) {
    if (str[idx] == '\0') {
        return (state == 2);
    }

    char ch = str[idx];
    if (ch != '0' && ch != '1') return false;

    if (state == 0) {
        if (ch == '0') {
            return simulateNFA(str, idx + 1, 1);
        }
    } else if (state == 1) {
        bool stay = simulateNFA(str, idx + 1, 1);
        bool move = (ch == '1') ? simulateNFA(str, idx + 1, 2) : false;
        return stay || move;
    }
    return false;
}

int main() {
    char str[100];
    printf("Enter binary string (over {0, 1}): ");
    scanf("%s", str);

    if (simulateNFA(str, 0, 0))
        printf("String Accepted (Starts with '0' and ends with '1').\n");
    else
        printf("String Rejected.\n");

    return 0;
}
