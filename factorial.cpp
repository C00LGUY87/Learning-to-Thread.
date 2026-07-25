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
        void factorial(int num,int& result)
        {
            if( num < 0 )
            {
                cout<<"Factorial of negative values not available : "<<endl;
                result = 0;
                return;
            }
            if(num == 1 || num == 0)
            {
                result=1;
                return;
            }
            factorial(num-1,result);
            result = num * result;
        }
};

int main()
{
    Math obj;

    int result=0;
    int val=0;

    obj.askUser(val);

    auto start = high_resolution_clock::now();

    thread t1(&Math::factorial, &obj, val,ref(result));
    t1.join();

    auto end = high_resolution_clock::now();
    auto duration = duration_cast<microseconds>(end - start);

    cout<<result<<endl;

    cout<<"Time taken to execute "<<duration.count()<<" microseconds"<<endl;
}