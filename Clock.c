#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <unistd.h>


void fill_time(char*, int);
void fill_date(char*);
int input_format();
void clear_screen();

int main()
{
    char time[100], date[100];
    
    int format = input_format();
    
    while(1)
    {
    fill_time(time, format);
    fill_date(date);
    clear_screen();
    
    printf("\n Current Time: %s\n", time);
    printf("Date: %s\n", date);
    sleep(1); //sleep for 1 second
	}
    return 0;
}

void clear_screen()
{
	#ifdef _WIN32
	system("cls");
	#else
	system("clear");
	#endif
}

int input_format()
{
	int format;
    printf("\n Choose the time format: ");
    printf("\n 1. 24 Hour Format:");
    printf("\n 2. 12 Hour Format (default):");
    printf("\n Make a Choice (1/2):");
    scanf("%d", &format);
    return format;
}

void fill_date(char* buffer)
{
    time_t rawtime;
    struct tm *current_time;
    
    time(&rawtime);
    current_time = localtime(&rawtime);
    strftime(buffer, 100, "%A %B %d %Y", current_time);
}
void fill_time(char* buffer, int format)
{
    time_t rawtime;
    struct tm *current_time;
    
    time(&rawtime);
    current_time = localtime(&rawtime);
    
    if(format == 1)
    {
    	strftime(buffer, 100, "%H:%M:%S %p", current_time);
	}
	else
	{
		 strftime(buffer, 100, "%I:%M:%S %p", current_time);
	}
    
   
}
