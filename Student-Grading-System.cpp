#include <iostream>
using namespace std;

double getGrade() {
    double grade;
    cout << "Enter the student's grade (0-100): ";
    cin >> grade;
    return grade;
}

void printGradeAndLetter(double grade) {
    cout << "The student's grade is: " << grade << endl;
    
    if (grade >= 90) {
        cout << "Letter Grade: A" << endl;
    } else if (grade >= 80) {
        cout << "Letter Grade: B" << endl;
    } else if (grade >= 70) {
        cout << "Letter Grade: C" << endl;
    } else if (grade >= 60) {
        cout << "Letter Grade: D" << endl;
    } else {
        cout << "Letter Grade: F" << endl;
    }
}

int main() {
    double userGrade = getGrade();
    printGradeAndLetter(userGrade);
    return 0;
}
