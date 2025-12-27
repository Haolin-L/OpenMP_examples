#include <iostream>
#include <omp.h>

using namespace std;

/*
critical,保证代码块内部只有一个线程执行
#pragma omp critical(name)
只要是相同name的均只有一个线程执行
*/

class DataStructure
{
public:
    void reorgnize()
    {
        printf("reorgnize\n");
    }

    void reorgnize_again()
    {
        printf("reorgnize_again\n");
    }
};


int main()
{
    DataStructure dataupdate;

    omp_set_num_threads(4);

    #pragma omp parallel
    {
        #pragma omp critical(dataupdate)
        {
            dataupdate.reorgnize();
        }

        #pragma omp critical(dataupdate)
        {
            dataupdate.reorgnize_again();
        }

    }

    return 0;
}