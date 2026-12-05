
```cpp
#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double A;
    double area;
    const double PI = 3.14;
    
    cout << "please enter length of the square A" << endl;
    cin >> A;
    
    area = ceil((PI * pow(A, 2) / 4));
    
    cout << "circle area inscribed in a square is:" << area << endl;
    
    return 0;
}
