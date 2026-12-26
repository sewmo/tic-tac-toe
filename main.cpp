#include <iostream>
#include <vector>

using namespace std;

bool checkWin(const vector<char>& grid, char ch) {
    char c = ch;
    // Horizontal Checks
    if (grid[0] == c && grid[1] == c && grid[2] == c) { return true; }
    else if (grid[3] == c && grid[4] == c && grid[5] == c) { return true; }
    else if (grid[6] == c && grid[7] == c && grid[8] == c) { return true; }
    // Vertical Checks
    else if (grid[0] == c && grid[3] == c && grid[6] == c) { return true; }
    else if (grid[1] == c && grid[4] == c && grid[7] == c) { return true; }
    else if (grid[2] == c && grid[5] == c && grid[8] == c) { return true; }
    // Diagonal Checks
    else if (grid[0] == c && grid[4] == c && grid[8] == c) { return true; }
    else if (grid[2] == c && grid[4] == c && grid[6] == c) { return true; }

    return false;
}

bool checkDraw(const vector<char>& grid) {
    for (int i = 0; i < grid.size(); i++) {
        if (grid[i] == '-') { return false; }
    }
    return true;
}

void drawGrid(const vector<char>& grid) {
    for (int i = 0; i < grid.size(); i++) {
        
        if (i == 2 || i == 5 || i == 8) {
            cout << grid[i] << endl;
        } else {
            cout << grid[i] << " | ";
        }
    }
}

void clearTerminal() {
    cout << "\033[2J\033[1;1H" << endl;
}

void wait() {
    string d;
    cout << "Enter to continue..." << endl;
    getline(cin, d);
}

int main() {
    int c;
    bool b = true;
    bool draw = false;
    bool x_win = false;
    vector<char> grid = {'-', '-', '-', '-', '-', '-', '-', '-', '-'}; 
    cout << "== Tic - Tac - Toe ==" << endl;
    while (b) {
        clearTerminal();
        drawGrid(grid);
        cout << "(O | 1-9) Choose: ";
        cin >> c;
        c--;
        if (grid[c] == '-') {
            grid[c] = 'O';
        } else {
            cout << "That spot is already taken." << endl;
            wait();
        }
        if (checkWin(grid, 'O')) { b = false; x_win = false; break; }
        if (checkDraw(grid)) { b = false; draw = true; break; }
        clearTerminal();
        drawGrid(grid);
        cout << "(X | 1-9) Choose: ";
        cin >> c;
        c--;
        if (grid[c] == '-') {
            grid[c] = 'X';
        } else {
            cout << "That spot is already taken." << endl;
            wait();
        }
        if (checkWin(grid, 'X')) { b = false; x_win = true; break; }
        if (checkDraw(grid)) { b = false; draw = true; break; }
    }

    clearTerminal();
    if (draw) {
        drawGrid(grid);
        cout << "Neither X or O won. It was a draw." << endl;
        return 0;
    }
    if (x_win) {
        drawGrid(grid);
        cout << "X has won the match." << endl;
        return 0;
    } 
    if (!x_win) {
        drawGrid(grid);
        cout << "O has won the match." << endl;
        return 0;
        
    }

    return 0;
}