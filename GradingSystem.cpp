#include <iostream>
#include <string>
#include <vector>
#include <iomanip>

using namespace std;

class Student {
    string name;
    float grade;

    public:
        Student(string x, float y) {
            name = x;
            grade = y;
        }

        void printStudent() {
            cout << "Name: " << name << ",\n\t Grade: " << grade << "\n";
            
        }

        float getGrade() const{
            return grade;
        }

        string getName() const{
            return name;
        }
};

class StudentManager {
    Student* arr;
    int amountStudents;
    public:
        StudentManager(Student array[], int aS) : arr(array), amountStudents(aS){}

        float calculateAverage() {
            float sum = 0;
            for(int i = 0; i<amountStudents; i++) {
                sum += arr[i].getGrade();
            }
            return sum / amountStudents;
        }

        const Student* getBestStudent() const{
            const Student* curBest = &arr[0];

            for(int i = 1; i<amountStudents; i++) {
                if (arr[i].getGrade() > curBest->getGrade()) {
                    curBest = &arr[i];
                }
            }

            return curBest;
        }
};




int main() {
    int studentAmount = 3;
    
    Student students[] = {
        {"Justin", 3.0},
        {"Anna", 2.9},
        {"Josy", 3.8},
    };

    Student* studentArrayPointer = students;
    StudentManager mg(students, studentAmount);

    /*for (int i = 0; i<studentAmount ; i++) {
        students[i].printStudent();
    }*/

    //______________table printer___________

    cout << "\tName\t|| \tGrade\n";
    cout << "------------||------------\n";
    for(int i = 0; i<studentAmount;i++) {
        cout << std::fixed << std::setprecision(1);
        cout <<"\t" << students[i].getName() << "\t||" <<"\t" << students[i].getGrade() << "\n";
    }

    cout << "------------||------------\n";
    cout << "\t best Student: " << mg.getBestStudent()->getName();
    cout << fixed;
    cout.precision(2); // 2 nachkommastellen
    cout << "\n\t average grade: " << mg.calculateAverage();

    return 0;
}