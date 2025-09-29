// signal1.c
#include <stdio.h>
#include <stdlib.h>
#include <signal.h>
#include <unistd.h>

volatile int handler_called = 0;

void handler(int signum)
{ //signal handler
  printf("Hello World!\n");
  handler_called = 1; //set flag instead of exiting
}

int main(int argc, char * argv[])
{
  signal(SIGALRM,handler); //register handler to handle SIGALRM
  alarm(5); //Schedule a SIGALRM for 5 seconds
  while(!handler_called); //wait for handler to be called
  printf("Turing was right!\n");
  return 0;
}