#include "Point.h"

int main()
{
    Date d1;
    Date d2;

    cout << "Enter first date:\n";
    cin >> d1;

    cout << "\nEnter second date:\n";
    cin >> d2;

    cout << "\nYou entered:\n";
    cout << "d1 = " << d1 << endl;
    cout << "d2 = " << d2 << endl;

    int diff = d2 - d1;
    cout << "\nDifference (in days): " << diff << endl;

    d1 += 10;
    cout << "\nFirst date after adding 10 days: " << d1 << endl;

    return 0;
}
