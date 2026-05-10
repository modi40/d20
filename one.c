#include<stdio.h>

int graph[10][10];
int visited[10];
int stack[10];
int top=-1;
int n;

void topoSort(int vertex)
{
visited[vertex]=1;

for(int i=0;i<n;i++)
{
if(graph[vertex][i]==1 && visited[i]==0)
{
topoSort(i);
}
}

stack[++top]=vertex;
}

int main()
{
printf("Enter number of vertices: ");
scanf("%d",&n);

printf("Enter adjacency matrix:\n");

for(int i=0;i<n;i++)
{
for(int j=0;j<n;j++)
{
scanf("%d",&graph[i][j]);
}
}

for(int i=0;i<n;i++)
{
visited[i]=0;
}

for(int i=0;i<n;i++)
{
if(visited[i]==0)
{
topoSort(i);
}
}

printf("Topological Sorting:\n");

for(int i=top;i>=0;i--)
{
printf("%d ",stack[i]);
}

printf("\nTime Complexity: O(V + E)\n");

return 0;
}
