#include <iostream>
using namespace std;

#define MAX 100   

// BFS function
void BFS(int graph[MAX][MAX], int V, int start) {

    int visited[MAX] = {0};   
    int queue[MAX];           
    int front = 0, rear = 0;  

    queue[rear++] = start;
    visited[start] = 1;

    cout << "BFS Traversal: ";

    while (front < rear) {
        int node = queue[front++]; 
        cout << node << " ";

        for (int i = 0; i < V; i++) {
            if (graph[node][i] == 1 && visited[i] == 0) {
                queue[rear++] = i;
                visited[i] = 1;
            }
        }
    }

    cout << endl;
}

int main() {
    int V = 5; 
    int graph[MAX][MAX] = {0};

    graph[0][1] = graph[1][0] = 1;
    graph[0][2] = graph[2][0] = 1;
    graph[1][3] = graph[3][1] = 1;
    graph[2][4] = graph[4][2] = 1;

    BFS(graph, V, 0); 
}
