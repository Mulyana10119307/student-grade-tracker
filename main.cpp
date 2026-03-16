#include <iostream>
#include <string>

std::string getStudentName(int num);
int getScoreStudent(std::string_view studentName);

int main() {
  std::cout << "=== Student Grade Tracker ===\n\n";
  std::cout << "Input data siswa:\n";

  std::string studentName1{getStudentName(1)};
  int scoreStudent1{getScoreStudent(studentName1)};

  std::cout << studentName1 << " has score " << scoreStudent1 << "\n";

  return 0;
}

std::string getStudentName(int num) {
  std::cout << "Nama siswa " << num << ": ";
  std::string studentName{};
  std::getline(std::cin >> std::ws, studentName);

  return studentName;
}

int getScoreStudent(std::string_view studentName) {
  std::cout << "Nilai " << studentName << ": ";
  int scoreStudent{};
  std::cin >> scoreStudent;

  return scoreStudent;
}
