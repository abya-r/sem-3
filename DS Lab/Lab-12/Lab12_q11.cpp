// Lab Exercise 12 - Q11: BFS traversal of a graph (adjacency matrix) from a user-specified vertex
// Neighbours are enqueued in ascending order so that the traversal is unique
//
// Time: O(V^2) (a full row of Mat is scanned for every dequeued vertex)
// Aux. space: O(V) (visited[] and queue Q[])
#include <iostream>
using namespace std;

int** create_matrix(int V) {
    int** Mat = new int*[V];
    for (int i = 0; i < V; i++) {
        Mat[i] = new int[V];
        for (int j = 0; j < V; j++)
            Mat[i][j] = 0;
    }
    return Mat;
}

int** read_graph(int& V) {
    int E, type;
    cout << "Enter 1 for undirected graph, 2 for directed graph: ";
    cin >> type;
    if (type != 1 && type != 2) {
        cout << "Invalid graph type" << endl;
        return NULL;
    }
    cout << "Enter number of vertices: ";
    cin >> V;
    if (V <= 0) {
        cout << "Invalid number of vertices" << endl;
        return NULL;
    }
    cout << "Enter number of edges: ";
    cin >> E;
    if (E < 0) {
        cout << "Invalid number of edges" << endl;
        return NULL;
    }
    int** Mat = create_matrix(V);
    int count = 0;
    while (count < E) {
        int u, v;
        cout << "Enter edge " << count + 1 << " (u v): ";
        cin >> u >> v;
        if (u < 0 || u >= V || v < 0 || v >= V) {
            cout << "Invalid vertex, enter values between 0 and " << V - 1 << endl;
            continue;
        }
        if (Mat[u][v] == 1) {
            cout << "Edge already exists" << endl;
            continue;
        }
        Mat[u][v] = 1;
        if (type == 1)
            Mat[v][u] = 1;
        count++;
    }
    return Mat;
}

void BFS(int** Mat, int V, int start) {
    int* visited = new int[V];
    int* Q = new int[V];            // each vertex is enqueued at most once, so size V is enough
    int FRONT = 0, REAR = -1;
    int visitedCount = 0;
    for (int i = 0; i < V; i++)
        visited[i] = 0;

    Q[++REAR] = start;              // enqueue the starting vertex
    visited[start] = 1;             // marked when enqueued (never enqueue twice)

    cout << "BFS traversal: ";
    while (FRONT <= REAR) {
        int v = Q[FRONT++];         // dequeue a vertex v
        cout << v << " ";           // visit v
        visitedCount++;
        for (int j = 0; j < V; j++) {
            if (Mat[v][j] != 0 && visited[j] == 0) {
                Q[++REAR] = j;      // enqueue all adjacent vertices not enqueued earlier
                visited[j] = 1;
            }
        }
    }
    cout << endl;

    if (visitedCount < V) {
        cout << "All vertices are not reachable from vertex " << start << ". Not visited: ";
        for (int i = 0; i < V; i++)
            if (visited[i] == 0)
                cout << i << " ";
        cout << endl;
    }
    delete[] visited;
    delete[] Q;
}

int main() {
    int V, start;
    int** Mat = read_graph(V);
    if (Mat == NULL)
        return 0;
    cout << "Enter starting vertex: ";
    cin >> start;
    if (start < 0 || start >= V) {
        cout << "Invalid starting vertex" << endl;
        return 0;
    }
    BFS(Mat, V, start);
    return 0;
}