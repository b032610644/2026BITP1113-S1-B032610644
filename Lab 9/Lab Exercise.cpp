#include <iostream>
using namespace std;

int main() {
    char grade[5] = { 'A', 'B', 'C', 'D', 'E' }; // initialise grade variable
    int numStudents[5];                        // store number of students

    // Input
    for (int i = 0; i < 5; i++) {
        cout << "Enter number of grade " << grade[i] << " students: ";
        cin >> numStudents[i];
    }

    // Output: graph
    cout << "\n-----GRAPH: NUMBER OF STUDENTS BASED ON GRADE-----\n";

    for (int i = 0; i < 5; i++) {
        cout << "Grade " << grade[i] << " | ";
        for (int star = 0; star < numStudents[i]; star++) {
            cout << "* ";
        }
        cout << numStudents[i] << endl;
    }

    return 0;
}