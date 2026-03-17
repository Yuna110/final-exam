#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main () {
    string A;
    string MyGroup;   // declare variable

    cout << "Input Your File Name and Extension: "<<MyGroup;
    cin>>MyGroup;

    ofstream MyWriteFile(A);

    string MyFriend;
    cout << "Input Your Friend's Name: "<<MyFriend;
    cin >> MyFriend;

    MyWriteFile << MyFriend;
 
    MyWriteFile.close();

    string myText;

    ifstream MyReadFile(A);   // use variable

    while (getline(MyReadFile, myText)) {
        cout << myText << endl;
    }

    MyReadFile.close();
}