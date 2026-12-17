#include <iostream>
#include <string>
using namespace std;
struct Student {
    string name;
    int rollNo;
    float gpa;
};
int main() {
    Student s1 = { "Ali", 101, 3.4f };
    Student s2;
    s2.name = "Sara";
    s2.rollNo = 102;
    s2.gpa = 3.8f;
    Student s3 = s1;
    s3.rollNo = 103;
    cout << s1.name << " " << s1.rollNo << " " << s1.gpa << endl;
    cout << s2.name << " " << s2.rollNo << " " << s2.gpa << endl;
    cout << s3.name << " " << s3.rollNo << " " << s3.gpa << endl;
    return 0;
}
