#include <stdio.h>
#include <omp.h>

#define NUM_THREADS 4

double pi_serial(long num_steps);
double pi_parallel(long num_steps);

int main(int argc,char *argv[])
{
   
    long num = 10000000;
    double pi = pi_serial(num);
    printf("\n  Approximation of pi is %.13f \n", pi);
    printf("------------------------------\n");
    pi = pi_parallel(num);
    printf("\n  Approximation of pi is %.13f \n", pi);
    
    return 0;
}

double pi_serial(long num_steps)
{
    double x,pi,sum = 0.0;
    double h = 1.0/(double) num_steps;
    for (int i=0; i< num_steps; i++)
    {
        x = (i+0.5)*h;
        sum = sum + 4.0/(1.0+x*x);
    }
    pi = h*sum;
    return pi;
}

double pi_parallel(long num_steps)
{
    double h = 1.0/(double) num_steps;
    double x,pi=0.0,sum[NUM_THREADS]={0.0};
    int tid;

    omp_set_num_threads(NUM_THREADS);
    #pragma omp parallel private(x,tid)
    {
        tid=omp_get_thread_num();
        for(int j = tid;j< num_steps; j+=NUM_THREADS)
        {
            x = (j+0.5)*h;
            sum[tid] = sum[tid] + 4.0/(1.0+x*x);
        }
        sum[tid] = sum[tid]*h;
        printf("Sum from Thread %d is %.13f \n", tid, sum[tid]);
    }

    for (int i=0; i< NUM_THREADS; i++)
    {
        pi = pi + sum[i];
    }
    return pi;
}