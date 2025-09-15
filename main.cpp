//Interactive roomba allows user to move robot around a 10 x 10 room. It can move north, south, east, or west by one or until it hits the wall.

#include <iostream>
#include <random>

//prototypes
void displayLocation(int, int);
int moveNorth(int, int&);
int moveSouth(int, int&);
int moveEast(int&, int);
int moveWest(int&, int);
void moveNorthToWall(int, int&);
void moveSouthToWall(int, int&);
void moveEastToWall(int&, int);
void moveWestToWall(int&, int);

int main() {
    char menuChoice;
    int min = 1;
    int max = 8;
    int x;
    int y;

    //generates a random starting point for roomba
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<> distrib(min, max);
    x = distrib(gen);
    y = distrib(gen);

    //displays starting position on grid
    displayLocation(x, y);

    //menu system
    do {
        std::cout << "\tRoomba Controls\n";
        std::cout << "Type 'n' to move north 1 unit\n";
        std::cout << "Type 's' to move south 1 unit\n";
        std::cout << "Type 'e' to move east 1 unit\n";
        std::cout << "Type 'w' to move west 1 unit\n";
        std::cout << "Type 'N' to move north to the wall\n";
        std::cout << "Type 'S' to move south to the wall\n";
        std::cout << "Type 'E' to move east to the wall\n";
        std::cout << "Type 'W' to move west to the wall\n";
        std::cout << "Type 'Q' to quit\n";
        std::cin >> menuChoice;

        switch (menuChoice) {
            case 'n':
                moveNorth(x, y);
                break;
            case 's':
                moveSouth(x, y);
                break;
            case 'e':
                moveEast(x, y);
                break;
            case 'w':
                moveWest(x, y);
                break;
            case 'N':
                moveNorthToWall(x, y);
                break;
            case 'S':
                moveSouthToWall(x, y);
                break;
            case 'E':
                moveEastToWall(x, y);
                break;
            case 'W':
                moveWestToWall(x, y);
                break;
            case 'Q':
            case 'q':
                std::cout << "Program terminated.\n";
                break;
            default:
                std::cout << "Invalid option. Try again.\n";
                break;
        }

        if (menuChoice != 'Q' && menuChoice != 'q') {
            displayLocation(x, y);
        }

    } while (menuChoice != 'Q' && menuChoice != 'q');

    return 0;
}
//loops through 2d array and outputs grid including current location of roomba
void displayLocation(int x, int y) {
    //10x10 grid representing room (pound symbols represent walls)
    static const char grid[10][10] = {
                              {'#', '#', '#', '#', '#', '#', '#', '#', '#', '#'},
                              {'#', '.', '.', '.', '.', '.', '.', '.', '.', '#'},
                              {'#', '.', '.', '.', '.', '.', '.', '.', '.', '#'},
                              {'#', '.', '.', '.', '.', '.', '.', '.', '.', '#'},
                              {'#', '.', '.', '.', '.', '.', '.', '.', '.', '#'},
                              {'#', '.', '.', '.', '.', '.', '.', '.', '.', '#'},
                              {'#', '.', '.', '.', '.', '.', '.', '.', '.', '#'},
                              {'#', '.', '.', '.', '.', '.', '.', '.', '.', '#'},
                              {'#', '.', '.', '.', '.', '.', '.', '.', '.', '#'},
                              {'#', '#', '#', '#', '#', '#', '#', '#', '#', '#'},
                              };

    for (int i = 0; i < 10; i++) {
        for (int j = 0; j < 10; j++) {
            if (i == y && j == x) {
                std::cout << '*';
            }
            else {
                std::cout << grid[i][j];
            }
        }
        std::cout << "\n";
    }
    std::cout << "Roomba is at coordinate: (" << x << ", " << y << ")\n";
}
//moves north by 1; returns 1 if roomba has hit the wall
int moveNorth(int x, int& y) {
    if (y <= 1) {
        std::cout << "Roomba has hit the wall.\n";
        return 1;
    }
    y--; //moves
    if (y == 1) {
        std::cout << "Roomba has hit the wall.\n";
        return 1;
    }
    return 0;
}
//moves south by 1; returns 1 if roomba has hit the wall
int moveSouth(int x, int& y) {
    if (y >= 8) {
        std::cout << "Roomba has hit the wall.\n";
        return 1;
    }
    y++; //moves
    if (y == 8) {
        std::cout << "Roomba has hit the wall.\n";
        return 1;
    }
    return 0;
}
//moves east by 1; returns 1 if roomba has hit the wall
int moveEast(int& x, int y) {
    if (x >= 8) {
        std::cout << "Roomba has hit the wall.\n";
        return 1;
    }
    x++; //moves
    if (x == 8) {
        std::cout << "Roomba has hit the wall.\n";
        return 1;
    }
    return 0;
}
//moves west by 1; returns 1 if roomba has hit the wall
int moveWest(int& x, int y) {
    if (x <= 1) {
        std::cout << "Roomba has hit the wall.\n";
        return 1;
    }
    x--; //moves
    if (x == 1) {
        std::cout << "Roomba has hit the wall.\n";
        return 1;
    }
    return 0;
}
//moves by 1 until roomba has hit the wall
void moveNorthToWall(int x, int& y) {
    while (moveNorth(x, y) != 1);
}
void moveSouthToWall(int x, int& y) {
    while (moveSouth(x, y) != 1);
}
void moveEastToWall(int& x, int y) {
    while (moveEast(x, y) != 1);
}
void moveWestToWall(int& x, int y) {
    while (moveWest(x, y) != 1);
}