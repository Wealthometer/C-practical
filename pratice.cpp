#include <iostream>
using namespace std;

int main() {
    // ============================================
    // PHASE 5: DECLARE ALL YOUR VARIABLES
    // ============================================
    // In this phase, we declare all the variables we will use in our program
    // This helps organize our code and makes it clear what data types we're working with
    
    // Declare variables for storing student information
    string studentName;           // Variable to store the student's name
    int studentID;                // Variable to store the student's ID number
    float gpa;                    // Variable to store the GPA (Grade Point Average)
    int age;                      // Variable to store the student's age
    char grade;                   // Variable to store the letter grade
    
    // Declare variables for calculations
    float totalMarks;             // Variable to store total marks obtained
    float percentage;             // Variable to store the percentage score
    
    cout << "\n========================================" << endl;
    cout << "   STUDENT INFORMATION SYSTEM" << endl;
    cout << "========================================\n" << endl;
    
    // ============================================
    // PHASE 6: REQUEST FOR DATA
    // ============================================
    // In this phase, we display messages to the user asking them to input data
    // This makes the program user-friendly and clear about what information is needed
    
    cout << "Please enter the following information:\n" << endl;
    
    cout << "Enter Student Name: ";
    
    cout << "Enter Student ID: ";
    
    cout << "Enter Student Age: ";
    
    cout << "Enter Total Marks Obtained: ";
    
    cout << "Enter GPA (0.0 - 5.0): ";
    
    cout << "Enter Letter Grade (A/B/C/D/F): ";
    
    // ============================================
    // PHASE 7: ACCEPT INPUT DATA
    // ============================================
    // In this phase, we actually read the data that the user enters
    // We use cin (console input) to accept data from the keyboard
    // The >> operator is used to extract data from the input stream
    
    cout << "\n--- Now entering data ---\n" << endl;
    
    // Accept the student's name
    // getline() is used for strings to include spaces
    cin.ignore();  // Clear the input buffer
    cout << "Enter Student Name: ";
    getline(cin, studentName);
    
    // Accept the student's ID
    cout << "Enter Student ID: ";
    cin >> studentID;
    
    // Accept the student's age
    cout << "Enter Student Age: ";
    cin >> age;
    
    // Accept the total marks
    cout << "Enter Total Marks Obtained: ";
    cin >> totalMarks;
    
    // Accept the GPA
    cout << "Enter GPA (0.0 - 4.0): ";
    cin >> gpa;
    
    // Accept the letter grade
    cout << "Enter Letter Grade (A/B/C/D/F): ";
    cin >> grade;
    
    // Calculate percentage (assuming total marks out of 100)
    percentage = totalMarks;
    
    // ============================================
    // DISPLAY THE COLLECTED DATA
    // ============================================
    // Now we display all the data that was entered by the user
    
    cout << "\n========================================" << endl;
    cout << "   STUDENT INFORMATION SUMMARY" << endl;
    cout << "========================================\n" << endl;
    
    cout << "Student Name: " << studentName << endl;
    cout << "Student ID: " << studentID << endl;
    cout << "Age: " << age << " years" << endl;
    cout << "Total Marks: " << totalMarks << endl;
    cout << "Percentage: " << percentage << "%" << endl;
    cout << "GPA: " << gpa << endl;
    cout << "Grade: " << grade << endl;
    
    cout << "\n========================================" << endl;
    
    return 0;  // Program ends successfully
}
