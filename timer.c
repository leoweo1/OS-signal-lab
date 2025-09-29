// timer.c
#include <stdio.h>
#include <stdlib.h>
#include <signal.h>
#include <unistd.h>
#include <time.h>

time_t start_time;
int alarm_count = 0;

void alarm_handler(int signum)
{ //SIGALRM handler
  alarm_count++;
  alarm(1); //Schedule another SIGALRM for 1 second
}

void sigint_handler(int signum)
{ //SIGINT handler (Ctrl+C)
  time_t end_time = time(NULL);
  double total_time = difftime(end_time, start_time);
  
  printf("\nProgram executed for %.0f seconds\n", total_time);
  printf("Alarms occurred: %d times\n", alarm_count);
  exit(0);
}

int main(int argc, char * argv[])
{
  start_time = time(NULL); //record start time
  
  signal(SIGALRM, alarm_handler); //register alarm handler
  signal(SIGINT, sigint_handler); //register Ctrl+C handler
  
  alarm(1); //Schedule first SIGALRM for 1 second
  
  printf("Timer started. Press Ctrl+C to exit and see statistics.\n");
  
  while(1) { //infinite loop
    pause(); //wait for signals
  }
  
  return 0; //never reached
}