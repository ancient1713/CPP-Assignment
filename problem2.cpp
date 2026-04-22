#include <iostream>
#include <cstring>
#include <iomanip>

void print_seat(int** seat, int row, int col) {
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            std::cout << std::setw(2) << std::setfill('0') << seat[i][j];
            if (j < col - 1) std::cout << " ";
        }
        std::cout << std::endl;
    }
}

int main() {
    // 1. Dynamically allocate a 10x10 integer array
    int** seat = new int*[10];
    for (int i = 0; i < 10; i++) {
        seat[i] = new int[10];
    }
    
    // Initialize the whole array to 0 using memset
    for (int i = 0; i < 10; i++) {
        memset(seat[i], 0, sizeof(int) * 10);
    }
    
    // Assign the given values
    seat[0][0] = 11;
    seat[0][3] = 24;
    seat[1][1] = 35;
    seat[2][5] = 47;
    seat[3][3] = 58;
    seat[4][9] = 69;
    seat[5][0] = 70;
    seat[5][5] = 81;
    seat[5][9] = 92;
    seat[6][4] = 13;
    seat[7][7] = 26;
    seat[8][2] = 39;
    seat[9][9] = 44;
    
    // 2. Print using print_seat()
    std::cout << "Initial Seat Map:\n";
    print_seat(seat, 10, 10);
    std::cout << std::endl;
    
    // 3. Create backup array and copy using memcpy
    int** backup = new int*[10];
    for (int i = 0; i < 10; i++) {
        backup[i] = new int[10];
        memcpy(backup[i], seat[i], sizeof(int) * 10);
    }
    
    std::cout << "Backup Seat Map:\n";
    print_seat(backup, 10, 10);
    std::cout << std::endl;
    
    // 4. Clear row 5 in original seat map only
    memset(seat[5], 0, sizeof(int) * 10);
    
    std::cout << "Original Seat Map after clearing row 5:\n";
    print_seat(seat, 10, 10);
    std::cout << std::endl;
    
    std::cout << "Backup Seat Map (should remain unchanged):\n";
    print_seat(backup, 10, 10);
    std::cout << std::endl;
    
    // 5. Find row with largest number of assigned seats (non-zero values)
    int maxAssigned = -1;
    int bestRow = -1;
    
    for (int i = 0; i < 10; i++) {
        int assignedCount = 0;
        for (int j = 0; j < 10; j++) {
            if (backup[i][j] != 0) {
                assignedCount++;
            }
        }
        if (assignedCount > maxAssigned) {
            maxAssigned = assignedCount;
            bestRow = i;
        }
    }
    
    std::cout << "Row with largest number of assigned seats: " << bestRow 
              << " (has " << maxAssigned << " assigned seats)\n";
    
    // Release all dynamically allocated memory
    for (int i = 0; i < 10; i++) {
        delete[] seat[i];
        delete[] backup[i];
    }
    delete[] seat;
    delete[] backup;
    
    return 0;
}