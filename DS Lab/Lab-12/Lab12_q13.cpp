// Lab Exercise 12 - Q13: Add an edge to a undirected graph stored as an adjacency matrix
//
// add_edge_undirected: Time O(1), Aux. space O(1)
// (reading the graph and creating the matrix is O(V^2) but is part of the driver code)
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

void display_matrix(int** Mat, int V) {
    cout << "Adjacency Matrix:" << endl << "\t";
    for (int j = 0; j < V; j++)
        cout << j << "\t";
    cout << endl;
    for (int i = 0; i < V; i++) {
        cout << i << "\t";
        for (int j = 0; j < V; j++)
            cout << Mat[i][j] << "\t";
        cout << endl;
    }
}

void add_edge_undirected(int** Mat, int V, int u, int v) {
    if (u < 0 || u >= V || v < 0 || v >= V) {
        cout << "Invalid vertex, edge cannot be added" << endl;
        return;
    }
    if (Mat[u][v] == 1) {
        cout << "Edge already exists" << endl;
        return;
    }
    Mat[u][v] = 1;
    Mat[v][u] = 1;
    cout << "Edge (" << u << ", " << v << ") added" << endl;
}

int main() {
    int V, E;
    cout << "Enter number of vertices: ";
    cin >> V;
    if (V <= 0) {
        cout << "Invalid number of vertices" << endl;
        return 0;
    }
    cout << "Enter number of edges: ";
    cin >> E;
    if (E < 0) {
        cout << "Invalid number of edges" << endl;
        return 0;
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
        Mat[v][u] = 1;
        count++;
    }

    cout << endl << "Original graph:" << endl;
    display_matrix(Mat, V);

    int u, v;
    cout << endl << "Enter the edge to be added (u v): ";
    cin >> u >> v;
    add_edge_undirected(Mat, V, u, v);

    cout << endl << "Modified graph:" << endl;
    display_matrix(Mat, V);
    return 0;
}