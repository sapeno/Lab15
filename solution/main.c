#include <stdio.h>
#include <stdbool.h>

bool are_rows_equal(int matrix[], int row1, int row2, int col) {
    for (int j = 0; j < col; j++) {
        if (matrix[row1 * col + j] != matrix[row2 * col + j]) {
            return false;
        }
    }
    return true;
}

int main() {
    int n;
    int matrix[64];
    
    printf("Введите исходную матрицу (первоя строка должна содержать размер квадратной матрицы):\n");
    scanf("%d", &n);
    
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &matrix[i * n + j]);
        }
    }
    
    printf("\nИсходная матрица %dx%d:\n", n, n);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%d ", matrix[i * n + j]);
        }
        printf("\n");
    }
    
    int unique_rows = 0;
    int result[64];
    
    for (int i = 0; i < n; i++) {
        bool is_duplicate = false;
        
        for (int k = 0; k < unique_rows; k++) {
            if (are_rows_equal(matrix, i, k, n)) {
                is_duplicate = true;
                break;
            }
        }
        
        // Если строка уникальна, копируем её в результат
        if (!is_duplicate) {
            for (int j = 0; j < n; j++) {
                result[unique_rows * n + j] = matrix[i * n + j];
            }
            unique_rows++;
        }
    }
    
    printf("\nМатрица без повторяющихся строк:\n");
    for (int i = 0; i < unique_rows; i++) {
        for (int j = 0; j < n; j++) {
            printf("%d ", result[i * n + j]);
        }
        printf("\n");
    }
    
    return 0;
}