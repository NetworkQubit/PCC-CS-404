#include<stdio.h>

#define INF 999

int main() {

    int n;
    printf("Enter number of vertices: ");
    scanf("%d", &n);

    int graph[n][n];

    printf("Enter adjacency matrix:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &graph[i][j]);

            if(graph[i][j] == 0) {
                graph[i][j] = INF;
            }
        }
    }

int selected[n];

for (int i = 0; i < n; i++) {
    selected[i] = 0;
}

selected[0] = 1;

int edges = 0, mincost = 0;

printf("\nSelected Edges:\n");

while (edges < n - 1) {
    int min = INF;
    int x = 0, y = 0;

    for (int i = 0; i < n; i++) {
        if (selected[i]) {
            for (int j = 0; j < n; j++) {
                if (!selected[j] && graph[i][j] < min) {
                    min = graph[i][j];
                    x = i;
                    y = j;
                }
            }
        }
    }

    printf("%d - %d : %d\n", x, y, min);

    mincost += min;
    selected[y] = 1;
    edges++;

}

printf("Minimum Cost: %d\n", mincost);

return 0;

}