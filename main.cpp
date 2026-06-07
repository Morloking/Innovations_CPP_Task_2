#include <iostream>
#include <clocale>
#include <vector>
#include <variant>
#include <string>
#include <algorithm>

std::variant<int, std::string, std::vector<int>> getVariant() {
    std::srand(std::time(nullptr));
    int random_variable = std::rand() % 3;

    std::variant<int, std::string, std::vector<int>> result;
    switch (random_variable)
    {
    case 0:
        result = 5;
        break;
    case 1:
        result = "string";
        break;
    case 2:
        result = std::vector<int>{ 1, 2, 3, 4, 5 };
        break;
    default:
        break;
    }
    return result;
}

void handlerVariant() {
    auto resultVariant = getVariant();

    if (std::holds_alternative<std::string>(resultVariant)) {
        std::cout << std::get<std::string>(resultVariant) << "\n";
    }
    else if (std::holds_alternative<int>(resultVariant)) {
        std::cout << (std::get<int>(resultVariant))*2 << "\n";
    }
    else if (std::holds_alternative<std::vector<int>>(resultVariant)) {
        auto& vector = std::get<std::vector<int>>(resultVariant);

        std::for_each(vector.begin(), vector.end(), [](int& x) {
                std::cout << x << " ";
            });
        std::cout << "\n";
    }
    else {
        std::cout << "Uncorrect type. Please try to run finction again\n";
    }
}

int main() {
	setlocale(LC_ALL, "RUSSIAN");

    handlerVariant();
    
    return 0;
}