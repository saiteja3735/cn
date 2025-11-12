#include<stdio.h>
void main()
{
	int data[8];
	int received[8];
	int r,r1,r2,r4,i;
	clrscr();
	printf("Enter 4 bits of data(D1,D2,D3,D4):\n");
	scanf("%d",&data[7]);
	scanf("%d",&data[6]);
	scanf("%d",&data[5]);
	scanf("%d",&data[3]);
	data[1] = data[3] ^ data[5] ^ data[7];
	data[2] = data[3] ^ data[6] ^ data[7];
	data[4] = data[5] ^ data[6] ^ data[7];
	print("Encoded 7-bit data:");
	for(i=7;i>=1;i--)
	printf("\n\nEnter received 7-bit data:\n");
	for(i=7;i>=1;i--)
	scanf("%d", &received[i]);
r1 = received[1] ^ received[3] ^ received[5] ^ received[7];
r2 = received[2] ^ received[3] ^ received[6] ^ received[7];
r4 = received[4] ^ received[5] ^ received[6] ^ received[7];
r = r4 * 4 + r2 * 2 + r1 * 1;
if (r==0)
{
  printf("\nNo error detected in received data.\n");
}
else
{
  printf("\nError detected at position: %d\n",r);
  printf("Received data : ");
  for (i = 7;i>=1;i--)
   printf("%d",received[i]);
  received[r] = received[i];
  printf("\nCorrected data: ");
  for (i=7;i>=1;i--)
   printf("%d",received[i]);
  printf("\n");
  }
  getch();
}