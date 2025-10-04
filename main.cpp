#include <iostream>
#include <cmath>
//Sand simulation but I decided to use it as a snowfall simulation

const int X = 120;
const int Y = 30;
char* grid = new char[X * Y + 1];
char* gridInit = new char[X * Y + 1];
char sP = '*';
//sP is for snowParticle

void init(){
    for(int i = 0; i < X * Y; i++){
        grid[i] = ' ';
        gridInit[i] = ' ';
    }
}

void cellMove(int x, int y){
    if(y < Y - 1){
        if(grid[(y + 1) * X + x] == ' '){
            grid[(y + 1) * X + x] = sP;
            grid[y * X + x] = ' ';
        }
        else if(x > 0 && grid[(y + 1) * X + x - 1] == ' '){
            grid[(y + 1) * X + x - 1] = sP;
            grid[y * X + x] = ' ';
        }
        else if(x < X - 1 && grid[(y + 1) * X + x + 1] == ' '){
            grid[(y + 1) * X + x + 1] = sP;
            grid[y * X + x] = ' ';
        }
    }
}

void run(){
    for(int t = 0; 1; t++){
        if(t % 30000000 == 0){
            for(int i = 0; i < X * Y; i++){
                gridInit[i] = grid[i];
            }
            gridInit[rand() % 120] = sP;
            for(int i = 0; i < X * Y; i++){
                if(gridInit[i] == sP){
                    cellMove(i % X, i / X);
                }
            }
            std::cout << grid;
        }
    }
}

int main(){
    srand(time(0));
    grid[X * Y] = '\0';
    gridInit[X * Y] = '\0';
    init();
    run();
    return 0; 
}