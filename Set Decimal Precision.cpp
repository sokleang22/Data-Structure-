#include <iostream>
#include <iomanip>
using namespace std;

int main() {
  double x = 9;
  double y = 9.5;

  cout << fixed << setprecision(2);
  cout << x << "\n";  // 9.00
  cout << y << "\n";  // 9.50
  return 0;
}
