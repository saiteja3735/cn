#include<stdio.h>
void main()
{
	int window_size,total_frames;
	int sent=0;ack,i;
	clrscr();
	printf("Enter Window Size:");
	scanf("%d",&window_size);
	printf("Enter total number of frames to send:");
	scanf("%d",&total_frames);
	while(sent<total_frames)
	{
		for(i=0;i<window_size && sent < total_frame; i++)
		{
			printf("Frame %d has been transmitted.\n",sent);
			sent++;
		}
		printf("Enter last ACK received(0 to %d):",total_frame -1);
		scanf("%d",&ack);
		if(ack >= 0&& ack < total