#include <algorithm>
#include <iostream>
#include <vector>

int main() {

    std::vector<int> numbers = {15, -3, 22, -8, 7, 0, 14, -1, 9, 30};
    int nnegativo;

    auto risultato = std::find_if(numbers.begin(), numbers.end(),[nnegativo](int x) {
        if (x < 0)
            return true;
        return false;
    });

    if (risultato != numbers.end()) {
        std::cout << "Primo numero negativo trovato: " << *risultato << std::endl;
    } else {
        std::cout << "Nessun numero negativo trovato." << std::endl;
    }


}