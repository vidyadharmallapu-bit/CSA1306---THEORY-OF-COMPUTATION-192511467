#include <stdio.h>
#include <stdbool.h>

#define MAX 20

int n;
int eps[MAX][MAX];
bool visited[MAX];

void dfs(int state) {
    visited[state] = true;
    for (int i = 0; i < n; i++) {
        if (eps[state][i] == 1 && !visited[i]) {
            dfs(i);
        }
    }
}

int main() {
    int transitions, u, v;

    printf("Enter number of states (0 to n-1): ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            eps[i][j] = 0;

    printf("Enter number of epsilon transitions: ");
    scanf("%d", &transitions);

    printf("Enter epsilon transitions (from_state to_state):\n");
    for (int i = 0; i < transitions; i++) {
        scanf("%d %d", &u, &v);
        eps[u][v] = 1;
    }

    printf("\n--- Epsilon Closures ---\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) visited[j] = false;
        dfs(i);

        printf("e-closure(q%d) = { ", i);
        for (int j = 0; j < n; j++) {
            if (visited[j]) printf("q%d ", j);
        }
        printf("}\n");
    }

    return 0;
}
