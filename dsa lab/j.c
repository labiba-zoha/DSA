// C program for BFS of an undirected graph with parent and distance tracking
#include <stdio.h>
#include <stdlib.h>

#define MAX_VERTICES 100

// Structure to represent a node in the adjacency list
struct Node {
    int data;
    struct Node* next;
};

// Function to create a new node
struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
}

// Function to add an edge to the graph
void addEdge(struct Node* adj[], int u, int v) {
    struct Node* newNode = createNode(v);
    newNode->next = adj[u];
    adj[u] = newNode;

    // Since the graph is undirected, add the reverse edge
    newNode = createNode(u);
    newNode->next = adj[v];
    adj[v] = newNode;
}

// Function to perform BFS on a graph represented using an adjacency list
// It tracks distance and parent of each node
void bfs(struct Node* adj[], int vertices, int source, int visited[], int parent[], int distance[]) {
    // Create a queue for BFS
    int queue[MAX_VERTICES];
    int front = 0, rear = 0;

    // Initialize the BFS process from the source vertex
    visited[source] = 1;
    distance[source] = 0;  // Distance to source is 0
    parent[source] = -1;   // Source has no parent
    queue[rear++] = source;  // Enqueue the source node

    // Iterate over the queue
    while (front != rear) {
        // Dequeue a vertex from the queue
        int curr = queue[front++];
        printf("Visited node %d, Distance: %d, Parent: %d\n", curr, distance[curr], parent[curr]);

        // Process all the adjacent vertices of the dequeued vertex
        struct Node* temp = adj[curr];
        while (temp != NULL) {
            int neighbor = temp->data;
            // If the neighbor hasn't been visited yet
            if (visited[neighbor] == 0) {
                visited[neighbor] = 1;                 // Mark it as visited
                parent[neighbor] = curr;               // Set the parent
                distance[neighbor] = distance[curr] + 1;  // Set the distance
                queue[rear++] = neighbor;              // Enqueue the neighbor
            }
            temp = temp->next;
        }
    }
}
int findDistance(struct Node* adj[], int distance[], int parent[], int visited[], int vertices, int source, int destination) {
    // Perform BFS from the source node
    bfs(adj, vertices, source, visited, parent, distance);

    // Return the distance to the destination node
    return distance[destination];
}

int main() {
    // Number of vertices in the graph
    int vertices = 5;

    // Adjacency list representation of the graph
    struct Node* adj[vertices];
    for (int i = 0; i < vertices; ++i)
        adj[i] = NULL;

    // Add edges to the graph
    addEdge(adj, 0, 1);
    addEdge(adj, 0, 2);
    addEdge(adj, 1, 3);
    addEdge(adj, 1, 4);
    addEdge(adj, 2, 4);

    // Arrays to store whether a vertex has been visited, the parent, and the distance from the source
    int visited[vertices];
    int parent[vertices];
    int distance[vertices];

    // Initialize all vertices as not visited, with no parent, and infinite distance
    for (int i = 0; i < vertices; ++i) {
        visited[i] = 0;
        parent[i] = -1;
        distance[i] = -1;  // Infinite distance
    }

    // Perform BFS traversal starting from vertex 0
    printf("Breadth First Traversal starting from vertex 0:\n");
    bfs(adj, vertices, 0, visited, parent, distance);

    // Print final distances and parents
    printf("\nFinal distances from source vertex 0:\n");
    for (int i = 0; i < vertices; i++) {
        printf("Vertex %d: Distance = %d, Parent = %d\n", i, distance[i], parent[i]);
    }

    int u, v;
    printf("\nEnter two nodes (u and v) to find the distance between them: ");
    scanf("%d %d", &u, &v);

    // Check if u and v are within valid range
    if (u >= vertices || v >= vertices || u < 0 || v < 0) {
        printf("Invalid nodes! Please enter valid nodes within the range [0, %d].\n", vertices - 1);
    } else {
        // Reinitialize visited, parent, and distance arrays for the new BFS run
        for (int i = 0; i < vertices; ++i) {
            visited[i] = 0;
            parent[i] = -1;
            distance[i] = -1;  // Infinite distance
        }

        // Find the distance between node u and node v
        int dist = findDistance(adj, distance, parent, visited, vertices, u, v);
        printf("The distance between node %d and node %d is: %d\n", u, v, dist);
    }

    return 0;
}
