/*    NAME : Satyam Sangani
      CLASS : F-3
      ROOLL NO. : IT-124     */

#include<stdio.h>

void main()
{
    int sec,hour,min,seconds;

    printf("Enter total seconds: ");
    scanf("%d",&sec);

    hour=sec/3600;
    min=(sec%3600)/60;
    seconds=sec%60;

    printf("Hours = %d\n",hour);
    printf("Minutes = %d\n",min);
    printf("Seconds = %d",seconds);
}
