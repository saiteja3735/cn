#include<stdio.h>
#include<dos.h>
#include<stdlib.h>
#define bucketSize 100
void bktInput(int a,int b)
{
	if(a>bucketSize)
	printf("\n\tBucket overflow");
	else
	{
		delay(500);
		while(a>b)
		{
			printf("\n\t%d bytes outputted.",b);
			a=a-b;
			delay(500);
		}
		if(a>0)
		printf("\n\t\tLast %d byres sent\t",a);
		printf("\n\t\tBucket output successful");
	}
}
void main()
{
	int op, pktSize, i;
	clrscr();
	randomize();
	printf("Enter output rate: ");
	scanf("%d",&op);
	for(i=1;i<=5;i++)
	{
		delay(random(100));
		pktSize = random(100);
		printf("\nPacket no %d\t Packet size=%d",i,pktSize);
		bktInput(pktSize, op);
	}
	getch();
}