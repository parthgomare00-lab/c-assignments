#include <iostream>
using namespace std;

template <typename T>
T findMax(T a, T b) {
  return (a > b) ? a : b;
}

int main() {
  cout << "Top Score: " << findMax<int>(82, 95) << endl;
  cout << "Higher Cost: " << findMax<double>(350.25, 520.80) << endl;
  cout << "Peak Temperature: " << findMax<float>(18.4f, 27.6f) << endl;
  return 0;
}
