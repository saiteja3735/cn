#include<stdio.h>
void main()
{
	int windowSize, totalFrames, sent = 0, ack, i;
	clrscr();
	printf("Enter total number of frames to send:");
	scanf("%d",&totalFrames);
	printf("Enter window size:");
	scanf("%d",&windowSize);
	while(sent<totalFrames)
	{
		printf("\n----Sending Window----\n");
		for(i=0; i<windowSize && sent+i<totalFrames;i++)
		{
			printf("Was frame %d received successfull ? (1=yes,0=no) : ",sent);
			scanf("%d",&ack);
			if(ack == 1)
			{
				printf("ACK received for frame %d\n", sent);
				sent++;
			} else {
				printf("NACK received for frame %d will resend\n",sent);
				break;
			}
		}
	}
	printf("\n All frame sent and acknowledged\n");
	getch();
}