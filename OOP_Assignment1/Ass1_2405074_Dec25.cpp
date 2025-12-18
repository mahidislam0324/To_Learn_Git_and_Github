#include <bits/stdc++.h>
using namespace std;

class Figure{
    private:
    int row, col;
    string name;
    vector<vector<int>> matrix;

    public:
    Figure(){
        row = col = 0;
        name = "";
    }

    Figure(int r, int c, vector<int> arr){
        this->row = r;
        this->col = c;
        for(int i = 0; i < r; ++i){
            vector<int> v;
            matrix.push_back(v);
            for(int j = 0; j < c; ++j){
                matrix[i].push_back(arr[i*c + j]);
            }
        }
        if(c == 2){
            if(r == 2) this->name = "Line2D";
            else if(r == 3) this->name = "Triangle2D";
            else this->name = "Reatangle2D";
        }
        else{
            if(r == 2) this->name = "Line3D";
            else if(r == 3) this->name = "Triangle3D";
            else this->name = "Reatangle3D";
        }
    }

    void display(){
        for(int i = 0; i < row; ++i){
            cout << "|";
            for(int j = 0; j < col; j++){
                cout << setw(4) << matrix[i][j]; 
            }
            cout << "  |" << endl;
        }
    }

    Figure(Figure& F){
        this->row = F.row;
        this->col = F.col;
        this->name = F.name;
        this->matrix = F.matrix;
    }

    ~Figure(){
        for(int i = 0; i < row; ++i){
            for(int j = 0; j < col; ++j){
                matrix[i][j] = 0;
            }
        }
        if(col == 2){
            if(row == 2) cout << "Line2D has been destroyed" << endl;
            else if(row == 3) cout << "Triangle2D has been destroyed" << endl;
            else cout << "Reatangle2D has been destroyed" << endl;
        }
        else{
            if(row == 2) cout << "Line3D has been destroyed" << endl;
            else if(row == 3) cout << "Triangle3D has been destroyed" << endl;
            else cout << "Reatangle3D has been destroyed" << endl;
        }
        row = col = 0;
    }

    int getSum(){
        return getSum(row, col);
    }

    int getSum(int x, int y){
        int sum = 0;
        for(int i = 0; i < x; i++){
            for(int j = 0; j < y; j++){
                sum += matrix[i][j];
            }
        }
        return sum;
    }
};

int main(){

    Figure t3d(3, 3, { 2, 3, 0, -4, -8, 9, 0, 7, 9 });
    cout << t3d.getSum() << endl;
    cout << t3d.getSum(2, 3) << endl;

    Figure r3d(4, 3, { 0, 9, 3, 0, 2, -2, -1, -7, 8, 5, 6, 4 });
    cout << r3d.getSum() << endl;
    cout << r3d.getSum(4, 2) << endl;

    r3d.display();

    return 0;
}