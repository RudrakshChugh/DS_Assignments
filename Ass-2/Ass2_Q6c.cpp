// Multiplication of two matrices
#include <iostream>
using namespace std;

struct Element {
    int row;
    int col;
    int value;
};

int main() {
    int r1, c1, n1, r2, c2, n2;
    cin >> r1 >> c1 >> n1;
    Element mat1[n1];
    for(int i = 0; i < n1; i++)
        cin >> mat1[i].row >> mat1[i].col >> mat1[i].value;

    cin >> r2 >> c2 >> n2;
    Element mat2[n2];
    for(int i = 0; i < n2; i++)
        cin >> mat2[i].row >> mat2[i].col >> mat2[i].value;

    if(c1 != r2){
        cout << "Multiplication not possible";
        return 0;
    }

    Element result[r1 * c2];
    int k = 0;
    for(int i = 0; i < r1; i++){
        for(int j = 0; j < c2; j++){
            int sum = 0;
            for(int p = 0; p < n1; p++){
                if(mat1[p].row == i){
                    for(int q = 0; q < n2; q++){
                        if(mat2[q].row == mat1[p].col && mat2[q].col == j){
                            sum += mat1[p].value * mat2[q].value;
                        }
                    }
                }
            }
            if(sum != 0){
                result[k].row = i;
                result[k].col = j;
                result[k].value = sum;
                k++;
            }
        }
    }

    cout << r1 << " " << c2 << " " << k << endl;
    for(int i = 0; i < k; i++)
        cout << result[i].row << " " << result[i].col << " " << result[i].value << endl;

    return 0;
}
