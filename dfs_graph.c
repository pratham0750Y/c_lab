#include <stdio.h>

#define MAX 100

void dfs(int adj[MAX][MAX],int vertices,int currentVertex,int visited[])
{
    visited[currentVertex]=1;

    for(int i=0;i<vertices;i++)
    {
        if (adj[currentVertex][i]==1 && visited[i]==0)
        {
            dfs(adj, vertices, i, visited);
        }
    }
}

int isConnected(int adj[MAX][MAX],int vertices)
{
    if (vertices==0)
        return 1;

    int visited[MAX]={0};

    dfs(adj,vertices,0,visited);

    for (int i=0; i < vertices; i++)
    {
        if (visited[i]==0) {
            return 0;
        }
    }
    return 1;
}

int main() {
    int vertices=4;

    int graph[MAX][MAX]=
    {
        {0, 1, 0, 0},
        {1, 0, 1, 0},
        {0, 1, 0, 1},
        {0, 0, 1, 0}
    };


    if (isConnected(graph,vertices)==1)
        printf("Graph is Connected\n");
    else
        printf("Graph is Not Connected\n");

    return 0;
}
