#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <time.h>

#define ROWS 10
#define COLS 10
#define MINES 15

typedef struct {
    int value;      // -1:地雷, 0-8:周围地雷数
    bool revealed;  // 是否已揭开
    bool flagged;   // 是否被标记
} Cell;

Cell board[ROWS][COLS];
bool visited[ROWS][COLS];

// 初始化游戏板
void initializeBoard() {
    // 清空棋盘
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            board[i][j].value = 0;
            board[i][j].revealed = false;
            board[i][j].flagged = false;
        }
    }

    // 随机布置地雷
    srand(time(NULL));
    int minesPlaced = 0;
    while (minesPlaced < MINES) {
        int x = rand() % ROWS;
        int y = rand() % COLS;
        if (board[x][y].value != -1) {
            board[x][y].value = -1;
            minesPlaced++;
        }
    }

    // 计算每个格子周围的地雷数
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            if (board[i][j].value == -1) continue;

            int count = 0;
            for (int dx = -1; dx <= 1; dx++) {
                for (int dy = -1; dy <= 1; dy++) {
                    int ni = i + dx, nj = j + dy;
                    if (ni >= 0 && ni < ROWS && nj >= 0 && nj < COLS) {
                        if (board[ni][nj].value == -1) {
                            count++;
                        }
                    }
                }
            }
            board[i][j].value = count;
        }
    }
}

// 递归展开函数
void revealEmptyCells(int x, int y) {
    if (x < 0 || x >= ROWS || y < 0 || y >= COLS) return;
    if (visited[x][y] || board[x][y].revealed) return;

    visited[x][y] = true;
    board[x][y].revealed = true;

    // 如果是数字格子，停止递归
    if (board[x][y].value > 0) return;

    // 递归检查8个方向
    int directions[8][2] = {
        {-1,-1}, {-1,0}, {-1,1},
        {0,-1},         {0,1},
        {1,-1},  {1,0}, {1,1}
    };

    for (int i = 0; i < 8; i++) {
        revealEmptyCells(x + directions[i][0], y + directions[i][1]);
    }
}

// 处理点击
void handleClick(int x, int y) {
    // 重置visited数组
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            visited[i][j] = false;
        }
    }

    if (board[x][y].value == -1) {
        printf("Game Over! Mine at (%d, %d)\n", x, y);
        return;
    }

    revealEmptyCells(x, y);
}

// 显示游戏板
void displayBoard() {
    printf("  ");
    for (int j = 0; j < COLS; j++) {
        printf("%2d", j);
    }
    printf("\n");

    for (int i = 0; i < ROWS; i++) {
        printf("%2d ", i);
        for (int j = 0; j < COLS; j++) {
            if (!board[i][j].revealed) {
                printf("# ");
            }
            else if (board[i][j].value == -1) {
                printf("* ");
            }
            else if (board[i][j].value == 0) {
                printf(". ");
            }
            else {
                printf("%d ", board[i][j].value);
            }
        }
        printf("\n");
    }
}

int main() {
    initializeBoard();

    printf("Minesweeper Game Started!\n");
    displayBoard();

    // 示例：点击几个位置
    printf("\nClicking at (5,5)...\n");
    handleClick(5, 5);
    displayBoard();

    return 0;
}