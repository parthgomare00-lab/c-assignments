#include <iostream>
using namespace std;

template <typename T>
void swapValues(T &first, T &second) {
  T holder = first;
  first = second;
  second = holder;
}

int main() {
  int id1 = 501, id2 = 502;
  swapValues(id1, id2);
  cout << "Swapped IDs: " << id1 << " " << id2 << endl;

  int hall1 = 301, hall2 = 304;
  swapValues(hall1, hall2);
  cout << "Swapped Hall Numbers: " << hall1 << " " << hall2 << endl;

  float weight1 = 3.2f, weight2 = 5.8f;
  swapValues(weight1, weight2);
  cout << "Swapped Weights: " << weight1 << " " << weight2 << endl;

  return 0;
}
