/*
string st;
// Opening files using constructor and reading it
ifstream in("this.txt"); //Read operation
in>>st;
*/
/*
string st = "Harry bhai";
// Opening files using constructor and writing it
ofstraem out("this.txt"); // Write operation
out<<st;
*/

#include<iostream>
#include<fstream>
using namespace std;

int main(){
    // connecting our files with hout stream
    ofstream hout("sample60.txt");

    // creating a name string variable and filling it with string entered by the user
    string name;
    cout<<"Enter your name: "<<endl;;
    cin>>name;

    // writing a string to the file
    hout<<name + " is my name";

    // disconnecting our files
    hout.close();

    // connecting our file with hin stream
    ifstream hin("sample60.txt");

    // creating a content string variable and filling it with string present there in the text file
    string content;
    hin>>content;
    cout<<"The content of the file is: "<<content;

    // disconnecting our files
    hin.close();
    return 0;
}