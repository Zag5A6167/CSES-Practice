#include <iostream>

using namespace std;

int main()
{

    long long n;
    cin >> n;
    cout << n << " ";
    while (true)
    {
        if(n == 1){
            break;
        }
        if (n % 2 == 0)
        {
            n /= 2;
        }
        else
        {
            n = n * 3 + 1;
        }

        cout << n << " ";
    }



    return 0;
}

// even /2
// odd *3 +1
// until n = 1