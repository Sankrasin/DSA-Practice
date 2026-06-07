#include <stdio.h>
#include <stdlib.h>
void BFS(int v,int sv,int adjmat[v][v])
{
    int q[v],f=-1,r=-1,visited[v];
    for(int i=0;i<v;i++) 
    {
        visited[i]=0;
    }
    f=0;
    q[++r]=sv;
    do
    {
        visited[sv]=1;
        for(int c=0;c<v;c++)
        {
            if(adjmat[sv][c]==1 && visited[c]!=1)
            {
                q[++r]=c;
                visited[c]=1; 
            }
        }
        printf("%d\t",q[f++]);
        sv=q[f];
    }
    while(f<=r);
}

int main()
{
    int v,sv;
    printf("Enter the number of vertices");
    scanf("%d",&v);
    int adjmat[v][v];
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
    printf("Enter the starting vertex");
    scanf("%d",&sv);
    BFS(v,sv,adjmat);
}