// Lab Exercise 12 - Q12: DFS traversal of a graph (adjacency matrix) from a user-specified vertex
// Iterative DFS using a stack; neighbours are pushed in descending order so that the traversal is unique
//
// Time: O(V^2) (a full row of Mat is scanned for every visited vertex)
// Aux. space: O(V) best (visited[] only), O(V^2) worst (the stack can hold a vertex once per edge)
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

struct SNode {         // stack node (linked stack)
    int INFO;
    SNode* Next;
};

void push(SNode** TOP, int item) {
    SNode* temp = new SNode;
    temp->INFO = item;
    temp->Next = *TOP;
    *TOP = temp;
}

int pop(SNode** TOP) {
    SNode* temp = *TOP;
    int item = temp->INFO;
    *TOP = temp->Next;
    delete temp;
    return item;
}

void DFS(int** Mat, int V, int start) {
    int* visited = new int[V];
    SNode* TOP = NULL;
    int visitedCount = 0;
    for (int i = 0; i < V; i++)
        visited[i] = 0;

    push(&TOP, start);              // push the starting vertex
    cout << "DFS traversal: ";
    while (TOP != NULL) {
        int v = pop(&TOP);          // pop a vertex v
        if (visited[v] == 0) {
            visited[v] = 1;         // visit v
            cout << v << " ";
            visitedCount++;
            for (int j = V - 1; j >= 0; j--)
                if (Mat[v][j] != 0 && visited[j] == 0)
                    push(&TOP, j);  // push all adjacent vertices not visited earlier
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
    DFS(Mat, V, start);
    return 0;
}