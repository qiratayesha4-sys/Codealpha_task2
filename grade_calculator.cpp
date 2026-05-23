#include <iostream>
#include <vector>
using namespace std;

char getGrade(float percentage) {
    if (percentage >= 90) return 'A';
    else if (percentage >= 80) return 'B';
    else if (percentage >= 70) return 'C';
    else if (percentage >= 60) return 'D';
    else return 'F';
}

int main() {
    cout << "=== Student Grade Calculator ===" << endl;
    
    int n;
    cout << "Enter number of subjects: ";
    cin >> n;
    
    vector<float> marks(n);
    float total = 0;
    
    for(int i = 0; i < n; i++) {
        cout << "Enter marks for subject " << i+1 << " (out of 100): ";
        cin >> marks[i];
        total += marks[i];
    }
    
    float percentage = total / n;
    char grade = getGrade(percentage);
    
    cout << "\nTotal Marks: " << total << "/" << n*100 << endl;
    cout << "Percentage: " << percentage << "%" << endl;
    cout << "Grade: " << grade << endl;
    
    return 0;
}
