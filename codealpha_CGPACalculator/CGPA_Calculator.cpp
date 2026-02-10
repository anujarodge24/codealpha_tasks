#include <iostream>
#include <iomanip>
using namespace std;

/* --------Course ---------- */
class Course {
    char grade;
    int credits;

public:
    void input() {
        cout << "Grade (A/B/C/D/F): ";
        cin >> grade;
        cout << "Credits: ";
        cin >> credits;
    }

    bool isValid() const {
        return credits > 0 && getPoint() >= 0;
    }

    int getCredits() const {
        return credits;
    }

    double getPoint() const {
        switch (grade) {
            case 'A': return 9.0;
            case 'B': return 8.0;
            case 'C': return 7.0;
            case 'D': return 6.0;
            case 'F': return 0.0;
            default:  return -1.0;
        }
    }
};

/* ---------- Semester ---------- */
class Semester {
public:
    static double calculateSemesterGPA() {
        int n;
        cout << "Number of courses: ";
        cin >> n;

        if (n <= 0) {
            cout << "Invalid course count.\n";
            return -1;
        }

        Course* courses = new (nothrow) Course[n];
        if (!courses) {
            cout << "Memory allocation failed.\n";
            return -1;
        }

        double points = 0.0;
        int credits = 0;

        for (int i = 0; i < n; i++) {
            cout << "\nCourse " << i + 1 << endl;
            courses[i].input();

            if (!courses[i].isValid()) {
                cout << "Invalid data. Safe exit.\n";
                delete[] courses;
                return -1;
            }

            points += courses[i].getPoint() * courses[i].getCredits();
            credits += courses[i].getCredits();
        }

        delete[] courses;
        return (credits == 0) ? 0.0 : points / credits;
    }
};

/* ---------- Main ---------- */
int main() {
    double totalPoints = 0.0;
    int totalCredits = 0;

    cout << fixed << setprecision(2);

    int choice;
    do {
        cout << "\n===== CGPA MENU =====\n";
        cout << "1. Add Semester GPA\n";
        cout << "2. View CGPA\n";
        cout << "3. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1: {
                int semCredits;
                cout << "Enter total credits for semester: ";
                cin >> semCredits;

                if (semCredits <= 0) {
                    cout << "Invalid credits.\n";
                    break;
                }

                double gpa = Semester::calculateSemesterGPA();
                if (gpa < 0) break;

                totalPoints += gpa * semCredits;
                totalCredits += semCredits;

                cout << "Semester GPA Added: " << gpa << endl;
                break;
            }

            case 2:
                if (totalCredits == 0)
                    cout << "No data available.\n";
                else
                    cout << "Current CGPA: "
                         << totalPoints / totalCredits << endl;
                break;

            case 3:
                cout << "Exiting safely...\n";
                break;

            default:
                cout << "Invalid option.\n";
        }

    } while (choice != 3);

    return 0;
}
