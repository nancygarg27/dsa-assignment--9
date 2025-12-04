#include <iostream>
using namespace std;

#define MAX 100

int visited[MAX];  

void DFS(int graph[MAX][MAX], int V, int node) {
    visited[node] = 1;
    cout << node << " ";

    for (int i = 0; i < V; i++) {
        if (graph[node][i] == 1 && visited[i] == 0) {
            DFS(graph, V, i);
        }
    }
}

int main() {
    int V = 5;  
    int graph[MAX][MAX] = {0};

    graph[0][1] = graph[1][0] = 1;
    graph[0][2] = graph[2][0] = 1;
    graph[1][3] = graph[3][1] = 1;
    graph[2][4] = graph[4][2] = 1;

    for (int i = 0; i < V; i++)
        visited[i] = 0;

    cout << "DFS Traversal: ";
    DFS(graph, V, 0); 
}
