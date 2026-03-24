#include <iostream>
#include <vector>
#include <queue>
#include <stack>
using namespace std;

const int MAX = 100;

string vertexValues[MAX];
int edgeValues[MAX][MAX];
bool hasEdge[MAX][MAX];
bool hasVertex[MAX];
int numVertices = 0;

void addVertex(int x, string val) {
    if (!hasVertex[x]) {
        hasVertex[x] = true;
        vertexValues[x] = val;
        numVertices++;
    }
}

void removeVertex(int x) {
    if (hasVertex[x]) {
        hasVertex[x] = false;
        numVertices--;
        for (int i = 0; i < MAX; i++) {
            hasEdge[x][i] = false;
            hasEdge[i][x] = false;
        }
    }
}

bool adjacent(int x, int y) {
    return hasEdge[x][y];
}

void neighbors(int x) {
    cout << "Neighbors of " << x << ": ";
    for (int i = 0; i < MAX; i++)
        if (hasEdge[x][i]) cout << i << " ";
    cout << endl;
}

void addEdge(int x, int y, int val) {
    if (hasVertex[x] && hasVertex[y]) {
        hasEdge[x][y] = true;
        hasEdge[y][x] = true;
        edgeValues[x][y] = val;
        edgeValues[y][x] = val;
    }
}

void removeEdge(int x, int y) {
    hasEdge[x][y] = false;
    hasEdge[y][x] = false;
}

string getVertexValue(int x) {
    return vertexValues[x];
}

void setVertexValue(int x, string val) {
    vertexValues[x] = val;
}

int getEdgeValue(int x, int y) {
    return edgeValues[x][y];
}

void setEdgeValue(int x, int y, int val) {
    edgeValues[x][y] = val;
    edgeValues[y][x] = val;
}

void DepthFirst(int start) {
    bool visited[MAX] = {false};
    stack<int> s;
    s.push(start);

    cout << "DFS: ";
    while (!s.empty()) {
        int v = s.top(); s.pop();
        if (visited[v]) continue;
        visited[v] = true;
        cout << v << " ";
        for (int i = 0; i < MAX; i++)
            if (hasEdge[v][i] && !visited[i])
                s.push(i);
    }
    cout << endl;
}

void BreadthFirst(int start) {
    bool visited[MAX] = {false};
    queue<int> q;
    q.push(start);
    visited[start] = true;

    cout << "BFS: ";
    while (!q.empty()) {
        int v = q.front(); q.pop();
        cout << v << " ";
        for (int i = 0; i < MAX; i++)
            if (hasEdge[v][i] && !visited[i]) {
                visited[i] = true;
                q.push(i);
            }
    }
    cout << endl;
}

int main() {
    addVertex(1, "A");
    addVertex(2, "B");
    addVertex(3, "C");
    addVertex(4, "D");

    addEdge(1, 2, 10);
    addEdge(1, 3, 20);
    addEdge(2, 4, 30);

    cout << "Adjacent(1,2): " << adjacent(1, 2) << endl;
    cout << "Adjacent(1,4): " << adjacent(1, 4) << endl;

    neighbors(1);

    cout << "Vertex 1 value: " << getVertexValue(1) << endl;
    cout << "Edge(1,2) value: " << getEdgeValue(1, 2) << endl;

    setEdgeValue(1, 2, 99);
    cout << "Edge(1,2) after update: " << getEdgeValue(1, 2) << endl;

    DepthFirst(1);
    BreadthFirst(1);

    return 0;
}