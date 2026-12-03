#include <iostream>
#include <string>

class Tasks {
 private:
  std::string title;
  int choice;
  bool status = true;

 public:
  void menu() {
    std::cout << "=== To-Do List ===\n";
    std::cout << "1. Show Tasks\n";
    std::cout << "2. Add new task\n";
    std::cout << "3. Delete taks\n";
  }
  void set_task() {
    std::cout << "Enter You'r choice\n";
    std::cin >> choice;
    switch (choice) {
      case 1:
        std::cout << title;
        break;

      default:
        break;
    }
  }
};

int main() {}