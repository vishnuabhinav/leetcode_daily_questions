#include<bits/stdc++.h>
using namespace std;

// given a sudoku and you have to check whether it is valid or not;
// own approach : 
// in any row/col we have max fre = 1; 
// in any box max fre is one;

bool validsudoku( vector<vector<char>> su)
{
    // lenght of row and coll is 9;
    int n =9;

    
    // lets itterate through the diagonal elements; checking col and row at a time ;
    for(int i=0;i<n;i++)
    {
        //define the arrays to store the frequence;
        int rowfre [10] = {0};
        int colfre [10] = {0};
        // counting the fre;
        
        // for row and col;
        for(int j = 0;j<n;j++)
        {
            // row;
            if( su[i][j] == '.') rowfre[0]++;
            else 
            {
                rowfre[su[i][j] - '0'] ++;
            }
            // col;
            if( su[j][i] == '.') colfre[0]++;
            else 
            {
                colfre[su[j][i] - '0'] ++;
            }
        }

        //checking if fre is grater than 2 or not ;
        for(int k =1;k<10;k++)
        {
            if(rowfre[k] > 1 || colfre[k] >1)
            {
                return false;
            }
        }
    }
    //counting the fre in the box;
    for(int i = 0 ;i<n;i++)
    {
        // i indicates the box number;
        int boxfre[10] ={0};
        for(int j = 0;j<n; j++)
        {
            // j indicates the elements in the box;
            // ((i/3)*3)+j/3 would be row number;
            // ((i%3)*3)+j%3 is col number;
            if( su[((i/3)*3)+j/3][((i%3)*3)+j%3] == '.') boxfre[0]++;
            else 
            {
                boxfre[su[((i/3)*3)+j/3][((i%3)*3)+j%3] - '0'] ++;
            }
        }

        //checking in the box;
        for(int k =1;k<10;k++)
        {
            if(boxfre[k] > 1)
            {
                return false;
            }
        }
    }

    return true;
}