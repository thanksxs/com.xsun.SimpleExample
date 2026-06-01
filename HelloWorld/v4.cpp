#include <stdio.h>
#include <omp.h>

int main()
{
    int nthreads, tid;
    // 创建一个线程团队，并指定nthreads和tid为每个线程私有的变量
#pragma omp parallel private(nthreads, tid)
    {
        // 获取线程ID
        tid = omp_get_thread_num();
        // 打印线程ID
        printf("hello,world from OpenMP thread %d\n", tid);
        // 只有线程ID为0的线程才会执行下面的代码
        if (tid == 0)
        {
            // 获取线程总数
            nthreads = omp_get_num_threads();
            // 打印线程总数
            printf("number of threads=%d\n", nthreads);
        }
    }
    return 0;
    
}