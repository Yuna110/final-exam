#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main () {
    string MyGroup;
    string A;
    cout << "Input Your File Name and Extension: ";
    cin >> A;
  // Create a text file
  ofstream MyWriteFile(A);

  // Write to the file
  string MyFriend;
  int n = 5;
  //Loop input 5 friends
  cout << "Input Your Friend's Name: " << MyFriend;
  cin >> MyFriend;
  MyWriteFile << MyFriend;
 
  // Close the file
  MyWriteFile.close();

  // Create a text string, which is used to output the text file
  string myText;

  // Read from the text file
  ifstream MyReadFile("A");

  // Use a while loop together with the getline() function to read the file line by line
  while (getline (MyReadFile, myText)) {
    // Output the text from the file
    cout << myText;
  }

  // Close the file
  MyReadFile.close();
}
