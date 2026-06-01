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
    int thread_id,nthreads;

    thread_id=omp_get_thread_num();
    nthreads=omp_get_num_threads();
    printf("Hello from thread %d of %d\n",thread_id,nthreads);
    printf("-------------------before parallel region-------------------\n");
    printf("\n");
    printf("-------------------during parallel region------------------\n");
    #pragma omp parallel num_threads(8) private(thread_id,nthreads)
    {
        thread_id=omp_get_thread_num();
        nthreads=omp_get_num_threads();
        printf("Hello from thread %d of %d\n",thread_id,nthreads);
    }

    printf("\n");
    printf("-------------------after parallel region-------------------\n");
    printf("Hello from thread %d of %d\n",thread_id,nthreads);    
}