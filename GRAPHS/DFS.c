#include <stdio.h>
#include <stdlib.h>

int adj[7][7]={
    {0, 1, 1, 0, 0, 0, 0},
    {1, 0, 1, 1, 0, 0, 0},
    {1, 1, 0, 0, 1, 0, 0},
    {0, 1, 0, 0, 1, 1, 0},
    {0, 0, 1, 1, 0, 1, 1},
    {0, 0, 0, 1, 1, 0, 1},
    {0, 0, 0, 0, 1, 1, 0}
};
int visited[7] = {0,0,0,0,0,0,0}, n = 7;

void DFS(int i) {
    visited[i] = 1;
    printf("%d ", i);
    
    for (int j = 0; j < n; j++) {
        if (adj[i][j] == 1 && !visited[j]) {
            DFS(j);
        }
    }
}
int main() {
    printf("DFS implementation\n");
    DFS(0);
    return 0;
} 



