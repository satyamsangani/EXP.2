/*    NAME : Satyam Sangani
      CLASS : F-3
      ROOLL NO. : IT-124     */

#include<stdio.h>

void main()
{
    int days,year,month,day;

    printf("Enter total days: ");
    scanf("%d",&days);

    year=days/365;
    days=days%365;

    month=days/30;
    day=days%30;

    printf("Years = %d\n",year);
    printf("Months = %d\n",month);
    printf("Days = %d",day);
}
