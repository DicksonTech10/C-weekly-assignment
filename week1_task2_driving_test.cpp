#include <iostream>
#include <string>
using namespace std;

int main() {
    string studentName;
    double theoryMarks, practicalMarks, averageScore;

    cout << "Enter student name: ";
    getline(cin, studentName);
    cout << "Enter theory marks: ";
    cin >> theoryMarks;
    cout << "Enter practical marks: ";
    cin >> practicalMarks;

    averageScore = (theoryMarks + practicalMarks) / 2.0;

    cout << "\n===== DRIVING TEST RESULTS =====\n";
    cout << "Student Name: " << studentName << '\n';
    cout << "Theory Marks: " << theoryMarks << '\n';
    cout << "Practical Marks: " << practicalMarks << '\n';
    cout << "Average Score: " << averageScore << '\n';
    cout << (averageScore >= 50 ? "Result: Passed\n" : "Result: Failed\n");
    return 0;
}
