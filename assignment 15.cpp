#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
  string action, content;
  fstream docFile;

  cout << "1. Create new file\n";
  cout << "2. Append to file\n";
  cout << "3. View file\n";
  cout << "Choose an option: ";
  getline(cin, action);

  if (action == "1" || action == "2") {
    cout << "Enter content: ";
    if (!getline(cin, content)) return 1;
    if (action == "1")
      docFile.open("notes.txt", ios::out);
    else
      docFile.open("notes.txt", ios::app);
  }
  else if (action == "3") {
    docFile.open("notes.txt", ios::in);
  }
  else {
    cout << "Invalid option.\n";
    return 0;
  }

  if (!docFile) {
    cout << "Failed to open file.\n";
    return 1;
  }

  if (action == "3") {
    while (getline(docFile, content)) {
      cout << content << "\n";
    }
    docFile.close();
  }
  else {
    docFile << content << "\n";
    docFile.close();
    if (docFile)
      cout << "Content saved.\n";
    else
      cout << "Failed to save content.\n";
  }

  return 0;
}
