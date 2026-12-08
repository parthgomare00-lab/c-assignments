#include <iostream>
#include <string>
using namespace std;

template <typename T>
class Storage {
private:
  T item;

public:
  Storage(T val) {
    item = val;
  }

  void show() {
    cout << "Saved Item: " << item << endl;
  }
};

int main() {
  Storage<int> s1(250);
  Storage<double> s2(88.45);
  Storage<string> s3("Artificial Intelligence");

  s1.show();
  s2.show();
  s3.show();

  return 0;
}
