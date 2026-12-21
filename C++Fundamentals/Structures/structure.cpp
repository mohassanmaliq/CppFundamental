#include<iostream>
#include<string>
using namespace std;
typedef struct Student {
    int id;
    string name;
    float marks;
} ss;
int main(){
    //Student s1;
    ss s1;
    s1.id = 101;
    s1.name = "John Doe";
    s1.marks = 85.56;
    cout << "Student ID: " << s1.id << endl;
    cout << "Student Name: " << s1.name << endl;
    cout << "Student Marks: " << s1.marks << endl;
    Student s2;
    cin >> s2.id;
    cin.ignore();            // discards the leftover '\n' from pressing Enter
    getline(cin, s2.name);
    cin >> s2.marks;
    cout << "Student ID: " << s2.id << endl;
    cout << "Student Name: " << s2.name << endl;
    cout << "Student Marks: " << s2.marks << endl;
    Student s3;
    cin >> s3.id;            // discards the leftover '\n' from pressing Enter
    cin >> s3.name;
    cin >> s3.marks;
    cout << "Student ID: " << s3.id << endl;
    cout << "Student Name: " << s3.name << endl;
    cout << "Student Marks: " << s3.marks << endl;
    return 0;
}