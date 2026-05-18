#include <iostream>
using namespace std;

struct Student {
    int id;
    string name;
    float marks[3];
    float average;
};

int main() {

    Student students[100];
    int studentCount = 0;

    int choice;

    do {

        cout << "\n===== Student Management System =====\n";
        cout << "1. Add Student\n";
        cout << "2. Display Students\n";
        cout << "3. Search Student\n";
        cout << "4. Delete Student\n";
        cout << "5. Exit\n";

        cout << "Enter Your Choice: ";
        cin >> choice;


        if (choice == 1) {

            cout << "\nEnter Student ID: ";
            cin >> students[studentCount].id;

            cout << "Enter Student Name: ";
            cin >> students[studentCount].name;

            float sum = 0;

            cout << "Enter 3 Marks:\n";

            for (int i = 0; i < 3; i++) {
                cin >> students[studentCount].marks[i];
                sum += students[studentCount].marks[i];
            }

            students[studentCount].average = sum / 3;

            studentCount++;

            cout << "\nStudent Added Successfully!\n";
        }

          
        else if (choice == 2) {

            if (studentCount == 0) {
                cout << "\nNo Students Found!\n";
            }

            else {

                cout << "\n===== Students List =====\n";

                for (int i = 0; i < studentCount; i++) {

                    cout << "\nStudent " << i + 1 << endl;

                    cout << "ID: " << students[i].id << endl;
                    cout << "Name: " << students[i].name << endl;

                    cout << "Marks: ";

                    for (int j = 0; j < 3; j++) {
                        cout << students[i].marks[j] << " ";
                    }

                    cout << "\nAverage: "
                         << students[i].average << endl;
                }
            }
        }


        else if (choice == 3) {

            int searchId;
            bool found = false;

            cout << "\nEnter Student ID to Search: ";
            cin >> searchId;

            for (int i = 0; i < studentCount; i++) {

                if (students[i].id == searchId) {

                    cout << "\nStudent Found!\n";

                    cout << "ID: " << students[i].id << endl;
                    cout << "Name: " << students[i].name << endl;
                    cout << "Average: "
                         << students[i].average << endl;

                    found = true;
                }
            }

            if (!found) {
                cout << "\nStudent Not Found!\n";
            }
        }

 
        else if (choice == 4) {

            int deleteId;
            bool found = false;

            cout << "\nEnter Student ID to Delete: ";
            cin >> deleteId;

            for (int i = 0; i < studentCount; i++) {

                if (students[i].id == deleteId) {

                    for (int j = i; j < studentCount - 1; j++) {
                        students[j] = students[j + 1];
                    }

                    studentCount--;

                    found = true;

                    cout << "\nStudent Deleted Successfully!\n";
                }
            }

            if (!found) {
                cout << "\nStudent Not Found!\n";
            }
        }


        else if (choice == 5) {
            cout << "\nProgram Ended.\n";
        }

        else {
            cout << "\nInvalid Choice!\n";
        }

    } while (choice != 5);

    return 0;
}