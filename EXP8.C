#include<stdio.h>
#include<stdlib.h>
#include<time.h>
void main()
{
	int frame_count,simulate_loss,i,ack,send_seq=0;
	char frames[10][100];
	clrscr();
	printf("Enter number of frames to send:");
	scanf("%d",&frame_count);
	for(i=0;i<frame_count;i++)
	{
		printf("Enter data for frame %d: ",i);
		scanf("%s", frames[i]);
	}
	i=0;
	while(i<frame_count)
	{
		printf("\n[Sender]Sending Frame %d:\"%s\" with seq #%d\n", i, frames[i],send_seq);
		sleep(1);
		simulate_loss = rand()%5;
		if(simulate_loss == 0)
		{
			printf("\n[Sender] ACK lost or corrupted: Resending frame id...\n",i);
			continue;
		}
		ack = send_seq;
		printf("[Receiver] Received frame %d Sending ACK #%d \n", i, ack);
		sleep(1);
		if(ack == send_seq)
		{
			printf("[Sender] Received ACK #%id Proceeding to next frame...\n",ack);
			send_seq=1-send_seq;
			i++;
		}
		else
		{
			printf("[Sender] Worng ACK! Resending Frame %d...\n",i);
		}
	}
	printf("\nAll frames sent successfully.\n");
	getch();
}