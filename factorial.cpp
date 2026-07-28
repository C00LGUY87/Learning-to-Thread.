#include <iostream>
#include <chrono>
#include <thread>
using namespace std;
using namespace std::chrono;
class Math{
    public:
        void askUser(int&val)
        {
            cout<<"Enter a Number to find its Factorial. : ";
            cin>>val;
        }
        void factorial(int start, int end, int check, int& result)
        {
            if(check == 1)
            {
                result = 1;
                for(int i = start; i <= end; i++)
                {
                    result *= i;
                }
                return;
            }

            int mid = end / 2;
            int firstHalfResult = 1;
            int secondHalfResult = 1;

            thread t1(&Math::factorial, this, start, mid, 1, ref(firstHalfResult));
            thread t2(&Math::factorial, this, mid + 1, end, 1, ref(secondHalfResult));

            t1.join();
            t2.join();

            result = firstHalfResult * secondHalfResult;
        }
};
int main()
{
    Math obj;

    int result=0;
    int val=0;

    obj.askUser(val);

    auto start = high_resolution_clock::now();

    obj.factorial(1,val,0,result);

    auto end = high_resolution_clock::now();
    auto duration = duration_cast<microseconds>(end - start);

    cout<<result<<endl;
    
    cout<<"Time taken to execute "<<duration.count()<<" microseconds"<<endl;
}