// CIS 5 Final Project
// Programming Concepts and Methodology I
// Moreno Valley College, Fall 2026
// Student name: Alonso Martinez 
// for some reason I wasn't able to push the original codespace I used when working on code so I copied it onto this new codespace 

#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
#include <iomanip>
using std::cout;
using std::cin;
using std::endl;
using std::setw;

struct Student{
  std::string first;
  std::string last;
  int scores [5];
};
void printStudent(const Student& s) {
cout << "Student: " << s.first << " " << s.last << endl;
for (int i=0; i < 5; i++) {
  cout << "Exam " << i+1 <<":" << s.scores[i] << endl;
}
}

void countGrades(const int scores[], int n, int& a, int& b, int& c, int& d, int& f) {
  a = 0;
  b = 0;
  c = 0;
  d = 0;
  f = 0;
  if (n <= 0 || scores == nullptr) return;
 
  for (int i = 0; i < n; ++i) {
    if (scores[i] >= 90) {
      a++;
  }
  else if (scores[i] >= 80) {
    b++;
  }
  else if (scores[i] >= 70) {
    c++;
  }
  else if (scores[i] >= 60) {
    d++;
  }
  else {
    f++;
  }
}
}

int main() {
  Student student;
  cout << "CIS 5 Final Project\n";

  cout << "First: ";
  cin >> student.first;
  cout << "Last: ";
  cin >> student.last;

  std::string full = student.first + " " + student.last;
  
  cout << student.first << "'s exam scores for the semester" << endl;

  const int N = 5;
  srand(static_cast<unsigned>(time(nullptr)));
  for (int i = 0; i < N; ++i) {
    student.scores[i] = rand() % 100;
  }
  printStudent(student);
  
  int a = 0, b = 0, c = 0, d = 0, f = 0;
  countGrades(student.scores, N, a, b, c, d, f);

  
  cout << setw(8) << "Grade" << setw(8) << "Count" << endl; 
  cout << setw(8) << "A: " << setw(8) << a << endl;
  cout << setw(8) << "B: " << setw(8) << b << endl;
  cout << setw(8) << "C: " << setw(8) << c << endl;
  cout << setw(8) << "D: " << setw(8) << d << endl;
  cout << setw(8) << "F: " << setw(8) << f << endl; 

  return 0;
}