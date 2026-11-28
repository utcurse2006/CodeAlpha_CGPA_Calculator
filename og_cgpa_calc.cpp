#include <iostream>
using namespace std;

int main() {
    int semesters;
    double totalcredits = 0;
    double totalpoints = 0;
    cout << "== CGPA CALCULATOR ==" << endl;
    cout << "Enter you semesters: ";
    cin >> semesters;

    for (int s = 1; s<= semesters; s++){
        int courses;
        double semcredits = 0;
        double sempoints = 0;

        cout << endl << "--- semesters " << s << "---" << endl ;
        cout << "enter number of courses: ";
        cin >> courses;

        for (int i = 1; i<= courses; i++){
            char grade = 0;
            double credits = 0;
            double points = 0;
            int valid = 0;

            cout << endl << "course " << i << endl;
            
            while ( valid == 0)
            {
                cout << "Enter Grade ( A, B, C, D or F): ";
                cin >> grade;
                valid = 1;

                if (grade == 'A' || grade =='a'){
                    points = 4;
                }
                else if (grade ='B' || grade == 'b')
                {
                    points = 3;
                }
                else if (grade ='C' || grade == 'c')
                {
                    points = 2;
                }
                else if (grade ='D' || grade == 'd')
                {
                    points = 1;
                }
                else{
                    cout << "invalid grade, try again." << endl;
                    valid = 0;
                }         
            }
            
            cout << "enter credit hours: ";
            cin >> credits;
            sempoints = sempoints + points * credits;
            semcredits = semcredits + credits;

            cout << "course" << i << ": Grade " << grade << ", Credits " << credits << endl;
        }

        double gpa = sempoints / semcredits;
        cout << endl << "semseter " << s << " GPA: " << gpa << endl;

        totalcredits = totalcredits + semcredits;
        totalpoints = totalpoints + sempoints;
    }

    double cgpa = totalpoints / totalcredits;
    cout << endl << "=============================" << endl;
    cout << "Total Credits: " << totalcredits << endl;
    cout << "Final CGPA: " << cgpa << endl;

    return 0;
}