#include <stdio.h>
#include <stdlib.h>
void DFS(int v,int sv,int adjmat[v][v],int visited[v])
{
    printf("%d\t",sv);
    visited[sv]=1;
    for(int j=0;j<v;j++)
    {
        if(adjmat[sv][j]==1 && visited[j]!=1)
        {
            DFS(v,j,adjmat,visited);
        }
    }
}

int main()
{
    int v,sv;
    printf("Enter the number of vertices");
    scanf("%d",&v);
    int adjmat[v][v],visited[v];
    printf("Enter the values into adjacency matrix");
    for(int i=0;i<v;i++)
    {
        for(int j=0;j<v;j++)
        {
            scanf("%d",&adjmat[i][j]);
        }
    }
    printf("Values entered into adjacency matrix are");
    for(int i=0;i<v;i++)
    {
        for(int j=0;j<v;j++)
        {
            printf("%d\t",adjmat[i][j]);
        }
    printf("\n");
    }
    for(int i=0;i<v;i++)
    {
        visited[i]=0;
    }
    printf("Enter the starting vertex");
    scanf("%d",&sv);
    DFS(v,sv,adjmat,visited);
}