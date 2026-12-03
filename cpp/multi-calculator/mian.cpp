#include <iostream>
#include <string>

struct math_processes {
  double first_num;
  double secound_num;
  int math_choice;

  void sum() {
    std::cout << "The result of " << first_num << " + " << secound_num << " = "
              << first_num + secound_num;
  }
  void sub() {
    std::cout << "The result of " << first_num << " - " << secound_num << " = "
              << first_num - secound_num;
  }

  void mult() {
    std::cout << "The result of " << first_num << " * " << secound_num << " = "
              << first_num / secound_num;
  }

  void div() {
    std::cout << "The result of " << first_num << " / " << secound_num << " = "
              << first_num / secound_num;
  }
};
struct string_processes {
  std::string first_string, secound_string;
  int string_choice;

  void add_string() {
    std::cout << "The total text is: " << first_string + secound_string;
  }
  void compare() {
    if (first_string.length() == secound_string.length()) {
      if (first_string == secound_string) {
        std::cout << "It is the same text!\n";
      } else {
        std::cout << "It isn't the same text!\n";
        for (int i = 0; i < first_string.length(); i++) {
          if (first_string[i] != secound_string[i]) {
            std::cout << "The " << i + 1 << " Char is diffrent\n";
          }
        }
      }
    } else {
      std::cout << "The two strings is not the same length!";
    }
  }
};
void math_input(struct math_processes process) {
  do {
  there:
    std::cout << "Enter the first number: ";
    std::cin >> process.first_num;

    std::cout << "Enter the secound number: ";
    std::cin >> process.secound_num;

  input_place:
    std::cout << "\nEnter the operation you want: \n"
              << "1. Siummition \n"
              << "2. Subtraction \n"
              << "3. Multiplication \n"
              << "4. Division \n"
              << "5. Enter new numbers \n"
              << "6. Return to main page \n";

    std::cin >> process.math_choice;
    switch (process.math_choice) {
      case 1:
        process.sum();
        break;

      case 2:
        process.sub();
        break;

      case 3:
        process.mult();
        break;

      case 4:
        process.div();
        break;

      case 5:
        goto there;
        break;

      case 6:
        break;

      default:
        std::cout << "Enter a valid number: ";
        goto input_place;
    }
  } while (process.math_choice != 6);
}
void string_input(struct string_processes string_process) {
  do {
  there:
    std::cout << "Enter the first number: ";
    std::cin >> string_process.first_string;

    std::cout << "Enter the secound number: ";
    std::cin >> string_process.secound_string;

  input_place:
    std::cout << "\nEnter the operation you want: \n"
              << "1. Add two strings \n"
              << "2. Compare two strings \n"
              << "3. Enter new string \n"
              << "4. return to main page \n";

    std::cin >> string_process.string_choice;
    switch (string_process.string_choice) {
      case 1:
        string_process.add_string();
        break;

      case 2:
        string_process.compare();
        break;

      case 3:
        goto there;
        break;

      case 4:
        break;

      default:
        std::cout << "Enter a valid number: ";
        goto input_place;
    }
  } while (string_process.string_choice != 4);
}

int main() {
  struct math_processes math_usage;
  struct string_processes string_usage;
  int main_choice;
  do {
  main_place:
    std::cout << "Enter the mood you want: \n";
    std::cout << "1. Math Processes\n";
    std::cout << "2. String Processes\n";
    std::cout << "3. Exit\n";
    std::cin >> main_choice;
    switch (main_choice) {
      case 1:
        math_input(math_usage);
        break;
      case 2:
        string_input(string_usage);
        break;
      case 3:
        break;
      default:
        std::cout << "Enter a valid number: ";
        goto main_place;
    }
  } while (main_choice != 3);

  return 0;
}
