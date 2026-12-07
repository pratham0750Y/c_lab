#include <stdio.h>

#define MAX 100

int queue[MAX];
int front=-1, rear=-1;

void enqueue(int vertex) {
    if (rear==MAX - 1) return;
    if (front==-1) front=0;
    queue[++rear]=vertex;
}

int dequeue() {
    if (front==-1 || front > rear) return -1;
    return queue[front++];
}

int isQueueEmpty() {
    if (front==-1 || front > rear)
        return 1;
    return 0;
}

void bfsTraversal(int adj[MAX][MAX], int vertices, int startNode) {
    int visited[MAX]={0};

    visited[startNode]=1;
    enqueue(startNode);

    printf("BFS Traversal: ");

    while (isQueueEmpty()==0) {
        int currentVertex=dequeue();
        printf("%d ", currentVertex);

        for (int i=0; i < vertices; i++) {
            if (adj[currentVertex][i]==1 && visited[i]==0) {
                visited[i]=1;
                enqueue(i);
            }
        }
    }
    printf("\n");
}

int main() {
    int vertices=5;
    int adj[MAX][MAX]={
        {0, 1, 1, 0, 0},
        {1, 0, 0, 1, 0},
        {1, 0, 0, 1, 1},
        {0, 1, 1, 0, 1},
        {0, 0, 1, 1, 0}
    };

    bfsTraversal(adj, vertices, 0);

    return 0;
}
