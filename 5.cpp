#include <iostream>
using namespace std;

struct Student {
    string name;
    int marks;
};

int main() {
    int n;
    cout << "number of students: ";
    cin >> n;

    Student students[n];

    for (int i = 0; i < n; i++) {
        cout << "student " << i + 1 << " name: ";
        cin >> students[i].name;
        cout << "student " << i + 1 << " marks: ";
        cin >> students[i].marks;
    }

    cout<<endl;
    cout << " read data from file:";
    cout<<endl;
    for (int i = 0; i < n; i++) {
        cout << students[i].name << "  " << students[i].marks << endl;
    }

    return 0;
}
