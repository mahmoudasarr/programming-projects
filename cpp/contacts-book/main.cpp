#include <cstddef>
#include <iostream>
#include <string>


class Person {
 private:
  std::string name, address, email, phone;

 public:
  Person(std::string n = "", std::string a = "", std::string e = "",
         std::string p = "") {
    name = n;
    phone = p;
    email = e;
    address = a;
  }

  void SetName() {
    std::cout << "Enter contact Name: ";
    std::cin >> name;
  }

  bool SetPhone() {
    std::string input;
    std::cout << "Enter contact Phone: ";
    std::cin >> input;

    if (input.length() != 11) {
      return false;
    } else {
      phone = input;
      return true;
    }
  }

  bool SetEmail() {
    std::string input;
    std::cout << "Enter contact Email: ";
    std::cin >> input;

    if (input.length() >= 6 && input.find('@') != std::string::npos) {
      email = input;
      return true;
    } else {
      return false;
    }
  }

  void SetAddress() {
    std::cout << "Enter contact Address: ";
    std::cin >> address;
  }

  std::string GetName() const { return name; }
  std::string GetPhone() { return phone; }
  std::string GetEmail() const { return email; }
  std::string GetAddress() { return address; }

  void ShowMenu() {
    int input;
    do {
      std::cout << "=== Contact Book ===\n";
      std::cout << "1. Add new contact\n";
      std::cout << "2. Show contacts list \n";
      std::cout << "3. exit \n";
      std::cout << "Enter you'r choice: ";
      std::cin >> input;

      switch (input) {
        case 1:
          SetName();
          while (!SetPhone()) {
            std::cout << "Invalid phone number, try again.\n";
          }
          while (!SetEmail()) {
            std::cout << "Invalid phone Email, try again.\n";
          };
          SetAddress();
          break;

        case 2:
          std::cout << GetName() << '\n';
          std::cout << GetPhone() << '\n';
          std::cout << GetEmail() << '\n';
          std::cout << GetAddress() << '\n';
          break;

        case 3:
          break;

        default:
          break;
      }

    } while (input != 3);
  }
};

int main() {
  Person p;
  p.ShowMenu();
}