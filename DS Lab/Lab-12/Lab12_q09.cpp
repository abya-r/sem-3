// Lab Exercise 12 - Q9: Represent a undirected weighted graph using adjacency matrix and adjacency list
// Vertices are numbered 0 to V-1
// Weights are assumed non-zero (0 in the matrix means "no edge")
//
// Adjacency matrix: Time O(V^2) (creation), Aux. space O(V^2)
// Adjacency list  : Time O(V + E*V) (Edge_search/Insert_Edge are O(V) each), Aux. space O(V + E)
#include <iostream>
using namespace std;

struct Node {
    int AINFO;      // AINFO stores value of vertex
    int weight;     // weight of the edge
    Node* Next;
};

struct Hnode {      // header node
    int INFO;
    Hnode* LINK;    // next node in header list
    Node* ALINK;    // first node in adjacency list
};

Hnode* Node_search(Hnode* Graph_start, int item) {
    Hnode* LOC = NULL;
    Hnode* temp = Graph_start;
    while (temp != NULL) {
        if (temp->INFO == item) {
            LOC = temp;
            return LOC;
        }
        temp = temp->LINK;
    }
    return LOC;
}

Hnode* Insert_Node(Hnode* Graph_start, int item) {
    Hnode* New_node = new Hnode;
    New_node->INFO = item;
    New_node->ALINK = NULL;
    New_node->LINK = Graph_start;
    Graph_start = New_node;
    return Graph_start;
}

Node* Edge_search(Hnode* Graph_start, int src, int dst) {
    Node* LOC = NULL;
    Hnode* LocSrc = Node_search(Graph_start, src);
    Hnode* LocDst = Node_search(Graph_start, dst);
    if (LocSrc == NULL || LocDst == NULL) {
        cout << "Edge does not exist" << endl;
        return NULL;
    }
    Node* ATemp = LocSrc->ALINK;
    while (ATemp != NULL) {
        if (ATemp->AINFO == dst) {
            LOC = ATemp;
            return LOC;
        }
        ATemp = ATemp->Next;
    }
    return LOC;
}

void Insert_Edge(Hnode* Graph_start, int src, int dst, int wt) {
    Hnode* LocSrc = Node_search(Graph_start, src);
    Hnode* LocDst = Node_search(Graph_start, dst);
    if (LocSrc == NULL || LocDst == NULL) {
        cout << "One or more vertices do not exist" << endl;
        return;
    }
    Node* New_node = new Node;
    New_node->AINFO = dst;
    New_node->weight = wt;
    New_node->Next = LocSrc->ALINK;
    LocSrc->ALINK = New_node;
}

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

void display_list(Hnode* Graph_start) {
    Hnode* temp = Graph_start;
    cout << "Adjacency List:" << endl;
    while (temp != NULL) {
        cout << temp->INFO << " -> ";
        Node* ATemp = temp->ALINK;
        while (ATemp != NULL) {
            cout << ATemp->AINFO << "(" << ATemp->weight << ") -> ";
            ATemp = ATemp->Next;
        }
        cout << "NULL" << endl;
        temp = temp->LINK;
    }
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
    Hnode* Graph_start = NULL;
    for (int i = V - 1; i >= 0; i--)          // header list will be 0, 1, ..., V-1
        Graph_start = Insert_Node(Graph_start, i);

    int count = 0;
    while (count < E) {
        int u, v, wt;
        cout << "Enter edge " << count + 1 << " (u v weight): ";
        cin >> u >> v >> wt;
        if (u < 0 || u >= V || v < 0 || v >= V) {
            cout << "Invalid vertex, enter values between 0 and " << V - 1 << endl;
            continue;
        }
        if (Edge_search(Graph_start, u, v) != NULL) {
            cout << "Edge already exists" << endl;
            continue;
        }
        Mat[u][v] = wt;
        Mat[v][u] = wt;
        Insert_Edge(Graph_start, u, v, wt);
        if (u != v)
            Insert_Edge(Graph_start, v, u, wt);
        count++;
    }

    cout << endl;
    display_matrix(Mat, V);
    cout << endl;
    display_list(Graph_start);
    return 0;
}