#include <iostream>
using namespace std;

int maxDepth = 0;   // максимальна глибина рекурсії
int currentDepth = 0; // поточна глибина рекурсії

int A(int m, int n )
{
    currentDepth++;
    if (currentDepth > maxDepth)
        maxDepth = currentDepth;

    int result;
    if (m == 0)
        result = n + 1;
    else if (m > 0 && n == 0)
        result = A(m - 1, 1);
    else
        result = A(m - 1, A(m, n - 1));

    currentDepth--;
    return result;
}

int main()
{
    int m;
    int n;
    cout << "Enter: m: ";
    cin >> m;
    cout << "Enter: n: ";
    cin >> n;
    int value = A(m, n);

    cout << "A(" << m << ", " << n << ") = " << value << endl;
    cout << "Depth of recutsion: " << maxDepth << endl;

    return 0;
}
