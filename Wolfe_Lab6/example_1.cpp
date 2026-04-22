/*
* This example file commented so that is doesn't mess with the actual main.cpp file
* 
* 
* 
#include <iostream>
#include <fstream>     // Required for file handling
#include <string>
using namespace std;
*/

//int main() {}
    /*
    // Step 1: Open (create) the file
    ofstream myFile("students.txt");

    // Step 2: Check if file opened successfully
    if (!myFile) {
        cout << "Error: Could not open file!" << endl;
        return 1;   // Exit with error code
    }

    // Step 3: Write data — just like cout but to a file
    myFile << "Name: Alice" << endl;
    myFile << "Age:  20" << endl;
    myFile << "GPA:  3.85" << endl;
    myFile << "---" << endl;
    myFile << "Name: Bob" << endl;
    myFile << "Age:  22" << endl;
    myFile << "GPA:  3.60" << endl;

    // Step 4: Close the file — always do this
    myFile.close();
    */
    //===================================================================
    /*
    // Append mode — add new student without losing old data
    ofstream myFile("students.txt", ios::app); 
    myFile << "Name: Carol" << endl;
    myFile << "Age:  21" << endl; 
    myFile << "GPA:  3.70" << endl; 
    myFile.close(); 
    */
    //===================================================================
   
    //Writing Variables is also possible
    //But writing data seperated by commas creates a "CSV" (Comma-Seperated Values) file that can be read by Microsoft Excel or Google Sheets
    /*
    string name = "Diana";
    int age = 19;
    double gpa = 3.92;

    ofstream myFile("record.txt");
    myFile << name << "," << age << "," << gpa << endl;
    myFile.close();

    //===================================================================
    cout << "Data saved to students.txt" << endl;
    return 0;
    */
