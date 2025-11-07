#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

struct Student {
    string firstName;
    string lastName;
    int score;
    char grade;
};

void inputData(Student s[], int count);
void setGrades(Student s[], int count);
int findMaxScore(Student s[], int count);
void showTopStudents(Student s[], int count, int maxScore);
void showAll(Student s[], int count);

int main() {
    const int SIZE = 20;
    Student students[SIZE];

    inputData(students, SIZE);
    setGrades(students, SIZE);

    cout << "\n=== Daftar Nilai Siswa ===\n";
    showAll(students, SIZE);

    int maxScore = findMaxScore(students, SIZE);
    showTopStudents(students, SIZE, maxScore);

    return 0;
}

void inputData(Student s[], int count) {
    for (int i = 0; i < count; i++) {
        cout << "Masukkan nama depan, nama belakang, dan nilai siswa ke-"
             << i + 1 << ": ";
        cin >> s[i].firstName >> s[i].lastName >> s[i].score;
    }
}

void setGrades(Student s[], int count) {
    for (int i = 0; i < count; i++) {
        int sc = s[i].score;
        if (sc >= 90) s[i].grade = 'A';
        else if (sc >= 80) s[i].grade = 'B';
        else if (sc >= 70) s[i].grade = 'C';
        else if (sc >= 60) s[i].grade = 'D';
        else s[i].grade = 'F';
    }
}

int findMaxScore(Student s[], int count) {
    int maxScore = s[0].score;
    for (int i = 1; i < count; i++) {
        if (s[i].score > maxScore)
            maxScore = s[i].score;
    }
    return maxScore;
}

void showTopStudents(Student s[], int count, int maxScore) {
    cout << "\nSiswa dengan nilai tertinggi (" << maxScore << "):\n";
    for (int i = 0; i < count; i++) {
        if (s[i].score == maxScore)
            cout << s[i].lastName << ", " << s[i].firstName << endl;
    }
}

void showAll(Student s[], int count) {
    cout << left << setw(20) << "Nama"
         << setw(10) << "Nilai"
         << "Grade\n";
    cout << "----------------------------------\n";
    for (int i = 0; i < count; i++) {
        string full = s[i].lastName + ", " + s[i].firstName;
        cout << left << setw(20) << full
             << setw(10) << s[i].score
             << s[i].grade << endl;
    }
}