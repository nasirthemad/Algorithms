#include <iostream>
#include <iomanip> 
using namespace std;


int ackermann(int m, int n) 
{
    if (m == 0) 
    {
        return n + 1;
    } 
    else if (n == 0) 
    {
        return ackermann(m - 1, 1);
    } 
    else 
    {
        return ackermann(m - 1, ackermann(m, n - 1));
    }
}

int main() 
{
    const int maxM = 3;
    const int maxN = 10;

    
    cout << "m/n";
    for (int n = 0; n <= maxN; ++n) 
    {
        cout << setw(5) << n;
    }
    cout << endl;  

    
    for (int m = 0; m <= maxM; ++m) 
    {
        
        cout << setw(3) << m;

      
        for (int n = 0; n <= maxN; ++n) 
        {
            
            int result = ackermann(m, n);

            
            cout << setw(5) << result;
        }
        cout << endl;  
    }

    return 0;
}
/*
m/n    0    1    2    3    4    5    6    7    8    9   10
  0    1    2    3    4    5    6    7    8    9   10   11
  1    2    3    4    5    6    7    8    9   10   11   12
  2    3    5    7    9   11   13   15   17   19   21   23
  3    5   13   29   61  125  253  509 1021 2045 4093 8189
*/
