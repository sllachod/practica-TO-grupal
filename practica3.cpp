#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string name;
    float grade;
    
public:
    Student(string n = "", float g = 0) : name(n), grade(g) {}
    
    // Const functions - no modifican el objeto
    string getName() const {
        return name;
    }
    
    float getGrade() const {
        return grade;
    }
    
    bool isApproved() const {
        return grade >= 10.5;
    }
    
    void show() const {
        cout << "Estudiante: " << name << endl;
        cout << "Nota: " << grade << endl;
        cout << "Estado: " << (isApproved() ? "Aprobado" : "Desaprobado") << endl;
    }
    
    // Non-const function - modifica el objeto
    void setGrade(float g) {
        grade = g;
    }
    
    friend void compareGrades(const Student& s1, const Student& s2);
};

void compareGrades(const Student& s1, const Student& s2) {
    if (s1.grade > s2.grade)
        cout << s1.name << " tiene mejor nota." << endl;
    else if (s2.grade > s1.grade)
        cout << s2.name << " tiene mejor nota." << endl;
    else
        cout << "Ambos tienen la misma nota." << endl;
}

int main() {
    Student s1("Ana", 14.5);
    Student s2("Luis", 12.0);
    
    cout << " Información de estudiantes " << endl;
    s1.show();
    cout << endl;
    s2.show();
    
    cout << "\ndasd Comparación " << endl;
    compareGrades(s1, s2);
    
    cout << "\nModificando nota de Luis..." << endl;
    s2.setGrade(16.5);
    s2.show();
    
    const Student s3("Carlos", 15.5);
    cout << "\n Estudiante constante " << endl;
    s3.show();
    
    return 0;
}