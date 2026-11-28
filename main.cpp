#include <iostream>
#include <string>
using namespace std;

int main() {
    string name;

    cout << "Enter your name: ";
    getline(cin, name);

    cout << "Welcome, " << name << "!" << endl;

    int m1, m2, m3, m4, m5;

    cout << "Enter marks for 5 subjects: ";
    cin >> m1 >> m2 >> m3 >> m4 >> m5;

    if (m1 < 0 || m1 > 100 ||
        m2 < 0 || m2 > 100 ||
        m3 < 0 || m3 > 100 ||
        m4 < 0 || m4 > 100 ||
        m5 < 0 || m5 > 100) {

        cout << "Invalid Marks! Enter marks between 0 and 100." << endl;
        return 0;
    }

    int total = m1 + m2 + m3 + m4 + m5;

    float percentage = (total / 500.0) * 100;

    cout << "Percentage: " << percentage << "%" << endl;

    if (percentage >= 90) {
        cout << "Grade: A+" << endl;
    }
    else if (percentage >= 80) {
        cout << "Grade: A" << endl;
    }
    else if (percentage >= 70) {
        cout << "Grade: B" << endl;
    }
    else if (percentage >= 60) {
        cout << "Grade: C" << endl;
    }
    else if (percentage >= 40) {
        cout << "Grade: D" << endl;
    }
    else {
        cout << "Grade: F" << endl;
    }

    if (percentage >= 40) {
        cout << "Result: PASS" << endl;
    }
    else {
        cout << "Result: FAIL" << endl;
    }

    cout << "\n========== STUDENT REPORT CARD ==========" << endl;

    cout << "Student Name: " << name << endl;
    cout << "Total Marks: " << total << "/500" << endl;
    cout << "Percentage: " << percentage << "%" << endl;

    cout << "=========================================" << endl;

    return 0;
}
