#include <iostream>
using namespace std;

#define MAX 100
#define INF 999999

void primMST(int graph[MAX][MAX], int V) {
    int parent[MAX];     
    int key[MAX];       
    int mstSet[MAX];    

   
    for (int i = 0; i < V; i++) {
        key[i] = INF;
        mstSet[i] = 0;
    }

    key[0] = 0;     
    parent[0] = -1;  
   
    for (int count = 0; count < V - 1; count++) {

        int minKey = INF, u = -1;
        for (int i = 0; i < V; i++) {
            if (mstSet[i] == 0 && key[i] < minKey) {
                minKey = key[i];
                u = i;
            }
        }

        mstSet[u] = 1; 
        
        for (int v = 0; v < V; v++) {
            if (graph[u][v] && mstSet[v] == 0 && graph[u][v] < key[v]) {
                parent[v] = u;
                key[v] = graph[u][v];
            }
        }
    }

    cout << "MST using Prim:\n";
    for (int i = 1; i < V; i++) {
        cout << parent[i] << " - " << i << "   Weight: " << graph[i][parent[i]] << endl;
    }
}

int main() {
    int V = 5;
    int graph[MAX][MAX] = {
        {0, 2, 0, 6, 0},
        {2, 0, 3, 8, 5},
        {0, 3, 0, 0, 7},
        {6, 8, 0, 0, 9},
        {0, 5, 7, 9, 0}
    };

    primMST(graph, V);
}
