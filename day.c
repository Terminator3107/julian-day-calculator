#include <stdio.h>
int main()
{
    int date,month,year,julian_day,fours,hundreds,four_hundreds,day;
    printf("Enter the date: ");
    scanf("%d",&date);
    printf("Enter the month number: ");
    scanf("%d",&month);
    printf("Enter the year: ");
    scanf("%d",&year);
    if ((month==1 && year%4==0 && year%100!=0)|| (year%400==0))
    julian_day=date;
    else if ((month==2 && year%4==0 && year%100!=0)||(year%400==0))
    {
        julian_day=date+31;
    }
    else if ((month==3 && year%4==0 && year%100!=0)||(year%400==0))
    {
        julian_day=date+60;
    }
    else if ((month==4 && year%4==0 && year%100!=0)||(year%400==0))
    {
        julian_day=date+91;
    }
    else if ((month==5 && year%4==0 && year%100!=0)||(year%400==0))
    {
        julian_day=date+121;
    }
    else if ((month==6 && year%4==0 && year%100!=0)||(year%400==0))
    {
        julian_day=date+152;
    }
    else if ((month==7 && year%4==0 && year%100!=0)||(year%400==0))
    {
        julian_day=date+182;
    }
    else if ((month==8 && year%4==0 && year%100!=0)||(year%400==0))
    {
        julian_day=date+213;
    }
    else if ((month==9 && year%4==0 && year%100!=0)||(year%400==0))
    {
        julian_day=date+244;
    }
    else if ((month==10 && year%4==0 && year%100!=0)||(year%400==0))
    {
        julian_day=date+274;
    }
    else if ((month==11 && year%4==0 && year%100!=0)||(year%400==0))
    {
        julian_day=date+305;
    }
    else if ((month==12 && year%4==0 && year%100!=0)||(year%400==0))
    {
        julian_day=date+335;
    }
    else if (month==1 && (!((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))))
    julian_day=date;
    else if (month==2 && (!((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))))
    {
        julian_day=date+31;
    }
    else if (month==3 && (!((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))))
    {
        julian_day=date+59;
    }
    else if (month==4 && (!((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))))
    {
        julian_day=date+90;
    }
    else if (month==5 && (!((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))))
    {
        julian_day=date+120;
    }
    else if (month==6 && (!((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))))
    {
        julian_day=date+151;
    }
    else if (month==7 && (!((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))))
    {
        julian_day=date+181;
    }
    else if (month==8 && (!((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))))
    {
        julian_day=date+212;
    }
    else if (month==9 && (!((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))))
    {
        julian_day=date+243;
    }
    else if (month==10 && (!((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))))
    {
        julian_day=date+273;
    }
    else if (month==11 && (!((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))))
    {
        julian_day=date+304;
    }
    else if (month==12 && (!((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))))
    {
        julian_day=date+334;
    }  
    fours=(year-1)/4;
    hundreds=(year-1)/100;
    four_hundreds=(year-1)/400;
    day=(year + julian_day + fours + four_hundreds-hundreds) % 7;
    if (day==0)
    {
        printf("Saturday");
    }
    else if (day==1)
    {
        printf("Sunday");
    }
    else if (day==2)
    {
        printf("Monday");
    }
    else if (day==3)
    {
        printf("Tuesday");
    }
    else if (day==4)
    {
        printf("Wednesday");
    }
    else if (day==5)
    {
        printf("Thursday");
    }
    else if (day==6)
    {
        printf("Friday");
    }
    return 0;
}