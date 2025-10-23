#include <iostream>
#include <string>
using namespace std;

// Structure for subject
struct Subject {
    string subjectName;
    double mark;
    string grade; // changed to string to store grades like "A+", "B-", etc.
    double gradePoint;
};

// Structure for student
struct Student {
    string name;
    int age;
    Subject subjects[5];
    int subjectCount;
    double cpa;
};

// Function to convert mark → grade & grade point (UTM standard)
void assignGrade(Subject &s) {
    double m = s.mark;
    if (m >= 90) { s.grade = "A+"; s.gradePoint = 4.00; }
    else if (m >= 80) { s.grade = "A"; s.gradePoint = 4.00; }
    else if (m >= 75) { s.grade = "A-"; s.gradePoint = 3.67; }
    else if (m >= 70) { s.grade = "B+"; s.gradePoint = 3.33; }
    else if (m >= 65) { s.grade = "B"; s.gradePoint = 3.00; }
    else if (m >= 60) { s.grade = "B-"; s.gradePoint = 2.67; }
    else if (m >= 55) { s.grade = "C+"; s.gradePoint = 2.33; }
    else if (m >= 50) { s.grade = "C"; s.gradePoint = 2.00; }
    else if (m >= 45) { s.grade = "D+"; s.gradePoint = 1.67; }
    else if (m >= 40) { s.grade = "D"; s.gradePoint = 1.33; }
    else { s.grade = "F"; s.gradePoint = 0.00; }
}

int main() {
    Student stu[10];
    int studentN;

    cout << "How many students? (maximum is 10): ";
    cin >> studentN;

    for (int i = 0; i < studentN; i++) {
        cout << "\nStudent " << i + 1 << " name: ";
        cin >> stu[i].name;

        cout << "Age: ";
        cin >> stu[i].age;

        cout << "How many subjects? (maximum is 5): ";
        cin >> stu[i].subjectCount;

        double totalGradePoint = 0;

        for (int a = 0; a < stu[i].subjectCount; a++) {
            cout << "\nSubject " << a + 1 << " name: ";
            cin >> stu[i].subjects[a].subjectName;

            // Validation for mark input
            do {
                cout << "Mark (0–100): ";
                cin >> stu[i].subjects[a].mark;
                if (stu[i].subjects[a].mark < 0 || stu[i].subjects[a].mark > 100)
                    cout << "Invalid! Try again.\n";
            } while (stu[i].subjects[a].mark < 0 || stu[i].subjects[a].mark > 100);

            // Assign grade and grade point based on mark
            assignGrade(stu[i].subjects[a]);

            totalGradePoint += stu[i].subjects[a].gradePoint;
        }

        // Calculate average CPA
        stu[i].cpa = totalGradePoint / stu[i].subjectCount;
    }

    // Display results
    cout << "\n=== STUDENT INFORMATION ===\n";
    for (int i = 0; i < studentN; i++) {
        cout << "\nName: " << stu[i].name << "\nAge: " << stu[i].age;
        cout << "\nSubjects:\n";
        for (int a = 0; a < stu[i].subjectCount; a++) {
            cout << "\t" << stu[i].subjects[a].subjectName
                 << " - Mark: " << stu[i].subjects[a].mark
                 << " (" << stu[i].subjects[a].grade << ")"
                 << " → Grade Point: " << stu[i].subjects[a].gradePoint << endl;
        }
        cout << "CPA: " << stu[i].cpa << "\n";
    }

    return 0;
}