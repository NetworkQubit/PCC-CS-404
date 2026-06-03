#include<stdio.h>

#define MAX 20
#define INF 9999

int parent[MAX];

int find(int i) {
    while (parent[i] != 0) {
        i = parent[i];
    }
    
    return i;

}

int unionsets(int a, int b) {
    if (a != b) {
        parent[b] = a;
        return 1;
    }

    return 0;

}

int main() {

    int n;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    int cost[MAX][MAX];

    printf("Enter cost matrix:\n");

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &cost[i][j]);

            if (cost[i][j] == 0) {
                cost[i][j] = INF;
            }
        }
    }

    int edges = 0, mincost = 0;

    printf("Selected Edges:\n");

    while (edges < n - 1) {
        int min = INF;
        int a = -1, b = -1;

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (cost[i][j] < min) {
                    min = cost[i][j];
                    a = i;
                    b = j;
                }
            }
        }

    int u = find(a);
    int v = find(b);

    if (unionsets(u, v)) {
        printf("%d - %d : %d\n", a, b, min);

        mincost += min;
        edges++;
    }

    cost[a][b] = cost[b][a] = INF;
    }

    printf("Minimum Cost = %d\n", mincost);

    return 0;
}
