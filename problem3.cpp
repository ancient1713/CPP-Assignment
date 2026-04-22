#include <iostream>
#include <cstring>

int main() {
    // 1. Create a string list that can store up to 5 words
    char** dictionary = new char*[5];
    
    // Store words in dynamically allocated memory
    dictionary[0] = new char[6]; strcpy(dictionary[0], "alpha");
    dictionary[1] = new char[6]; strcpy(dictionary[1], "bravo");
    dictionary[2] = new char[8]; strcpy(dictionary[2], "charlie");
    dictionary[3] = new char[6]; strcpy(dictionary[3], "delta");
    dictionary[4] = new char[5]; strcpy(dictionary[4], "echo");
    
    std::cout << "[Initial Dictionary]\n";
    for (int i = 0; i < 5; i++) {
        std::cout << "[" << i << "] " << dictionary[i] << std::endl;
    }
    std::cout << std::endl;
    
    // 2. Search for a word "delta"
    char searchWord[] = "delta";
    int foundIndex = -1;
    for (int i = 0; i < 5; i++) {
        if (strcmp(dictionary[i], searchWord) == 0) {
            foundIndex = i;
            break;
        }
    }
    
    std::cout << "[Search Result]\n";
    if (foundIndex != -1) {
        std::cout << searchWord << " found at index " << foundIndex << std::endl;
    }
    std::cout << std::endl;
    
    // 3. Modify the word at index 1 from 'bravo' to 'blueberry'
    delete[] dictionary[1];
    dictionary[1] = new char[10];
    strcpy(dictionary[1], "blueberry");
    
    std::cout << "[After Update]\n";
    for (int i = 0; i < 5; i++) {
        std::cout << "[" << i << "] " << dictionary[i] << std::endl;
    }
    std::cout << std::endl;
    
    // 4. Delete the word 'charlie' (at index 2)
    delete[] dictionary[2];
    // Shift remaining elements left
    for (int i = 2; i < 4; i++) {
        dictionary[i] = dictionary[i + 1];
    }
    dictionary[4] = nullptr;  // Last element becomes empty
    
    std::cout << "[After Delete]\n";
    for (int i = 0; i < 4; i++) {
        if (dictionary[i] != nullptr) {
            std::cout << "[" << i << "] " << dictionary[i] << std::endl;
        }
    }
    std::cout << std::endl;
    
    // Free remaining allocated memory
    for (int i = 0; i < 5; i++) {
        if (dictionary[i] != nullptr) {
            delete[] dictionary[i];
        }
    }
    delete[] dictionary;
    
    return 0;
}