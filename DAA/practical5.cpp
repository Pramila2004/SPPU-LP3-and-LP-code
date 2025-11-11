#include <iostream>
#include <vector>
using namespace std;

int n;
int count=0;
vector<vector<int>> board;

void printBoard(){
    
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
              cout << (board[i][j] ? "Q " : "X ");
        }
        cout<<endl;
        
    }
     cout<<endl;
    

}

bool isSafe(int row,int col){

    for (int i = 0; i < n; i++)
    {
        if (board[i][col]==1)
        {
            return false;
        }
        
    }

    for (int i = row-1,j=col-1; i >=0 && j>=0; i--,j--)
    {
        if (board[i][j])
        {
            return false;
        }
    }

    for (int i = row+1,j=col+1; i<n && j<n; i++,j++)
    {
        if (board[i][j])
        {
            return false;
        }
    }
    for (int i = row-1,j=col+1; i >=0 && j<n; i--,j++)
    {
        if (board[i][j])
        {
            return false;
        }
    }
    for (int i = row+1,j=col-1; i <n && j>=0; i++,j--)
    {
        if (board[i][j])
        {
            return false;
        }
    }

    return true;

}


void solve(int row){
    if(row==n){
        count++;
        printBoard();
        return;
    }

    for (int j = 0; j < n; j++)
    {
        if (board[row][j]==1)
        {
            solve(row+1);
            return;
        }
        
    }


    for (int col = 0; col < n; col++)
    {
        if (isSafe(row,col))
        {
            board[row][col]=1;
            solve(row+1);
            board[row][col]=0;
        }
        
    }
    
    

}


int main(){

    int r,c;

    cout<<"Enter your n : ";
    cin>>n;

    board.assign(n,vector<int>(n,0));

    cout<<"Enter row : ";
    cin>>r;
    cout<<"Enter col : ";
    cin>>c;

    board[r][c]=1;

    cout << "\nInitial Board:\n";
    printBoard();

    solve(0);

    if (count > 0)
        cout << "Solution exists for the given position of the queen.\n";
    else
        cout << "No solution exists for the given position of the queen.\n";


    

    return 0;
}