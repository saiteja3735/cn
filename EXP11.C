#include<stdio.h>
struct node
{
	unsigned dist[20];
	unsigned from[20];
} rt[10];
void main()
{
	int costmat[20][20];
	int nodes,i,j,k,count=0;
	clrscr();
	printf("\nEnter the number of nodes: ");
	scanf("%d", &nodes);
	printf("\nEnter the cost matrix:\n");
	for(i=0;i<nodes;i++)
	{
		for(j=0;j<nodes;j++)
		{
			scanf("%d",&costmat[i][j]);
			if(costmat[i][j]==999)
				costmat[i][j]=999;
		}
		costmat[i][j]=0;
	}
	for(i=0;i<nodes;i++)
	{
		for(j=0;j<nodes;j++)
		{
			rt[i].dist[j]=costmat[i][j];
			rt[i].from[j]=k;
		}
	}
	do
	{
		count=0;
		for(i=0;i<nodes;i++)
		{
			for(j=0;j<nodes;j++)
			{
				for(k=0;k<nodes;k++)
				{
					rt[i].dist[j]=costmat[i][k]+rt[k].dist[j];
					rt[i].from[j]=k;
					count++;
				}
			}
		}
	}
	while(count!=0);
	for(i=0;i<nodes;i++)
	{
		printf("\n\nRouting table for router %d\n",i+1);
		printf("Destination \t Next Hop\t Distance\n");
		for(j=0;j<nodes;j++)
		{
			printf("%d\t\t%d\t\t%d\n",j+1,rt[i].from[j]+1,rt[i].dist[j]);
		}
	}
	printf("\n");
	getch();
}