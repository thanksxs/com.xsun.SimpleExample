#include<stdio.h>
#include<omp.h>

void hello_serial();

int main(int argc,char *argv[])
{
    hello_serial();
    return 0;
}

void hello_serial()
{
    printf("Hello World!1\n");
    printf("Hi\n");
    printf("Hello World!2\n");
}
