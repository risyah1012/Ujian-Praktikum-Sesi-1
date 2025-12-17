#include <iostream>
#include <iomanip>   

using namespace std;

int main() {
    for (int x = 1; x <= 6; x++) 
    {
        for (int z = 6; z > x; z--)
            cout << " ";

        for (int y = 1; y <= 2 * x - 1; y++)
            cout << "'";

        cout << endl;
    }
    return 0;
}