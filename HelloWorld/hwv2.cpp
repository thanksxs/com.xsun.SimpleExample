#include<stdio.h>
#include<omp.h>

void hello_parallel();

int main(int argc,char *argv[])
{
    hello_parallel();
    return 0;
}

void hello_parallel()
{
    printf("HelloWorld 1\n");

    #pragma omp parallel
    {
        printf("Hi\n");
    }
    
    printf("HelloWorld 2\n");
    
}