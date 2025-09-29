// signal2.c
#include <stdio.h>
#include <stdlib.h>
#include <signal.h>
#include <unistd.h>

void handler(int signum)
{ //signal handler
  printf("Hello World!\n");
  alarm(5); //chedule another SIGALRM for 5 seconds
}

int main(int argc, char * argv[])
{
  signal(SIGALRM,handler); //register handler to handle SIGALRM
  alarm(5); //schedule a SIGALRM for 5 seconds
  
  while(1) { //infinite loop
    pause(); //wait for signal
    printf("Turing was right!\n");
  }
  
  return 0; //never reached
}