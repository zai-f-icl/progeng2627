#include <vector>
#include <iostream>

void next_binary(std::vector<int>& input)
{
    int carryout = 1;
    int bit = 0;
    for (int i = 0; i < input.size(); i++)
    {
        bit = input.size()-i-1;
        if(carryout==1)
        {
            if(input[bit]==0)
            {
                input[bit] = 1;
                carryout = 0;
            }
            else{
                input [bit] = 0;
                carryout = 1;
            }
        }

    }
    
}

bool rows_in_order (const std::vector<std::vector<int>>& matrixin, int& row)
{
    std::vector<int> compared = matrixin[0];
    for (int i = 1; i< matrixin.size(); i++)
    {
        next_binary(compared);
        if (matrixin[i]!=compared)
        {
            row = i;
            return false;
        }
    }
    row = -1;
    return true;
}
int main() {
    std::vector<std::vector<int>> matrix = {
        {0, 1, 0, 1, 0},
        {0, 1, 0, 1, 1},
        {0, 1, 1, 0, 0},
        {0, 1, 1, 0, 1},
        {0, 1, 1, 1, 0},
        {0, 1, 1, 1, 1},
        {1, 0, 0, 0, 1},
        {1, 0, 0, 0, 0},
        {1, 0, 0, 1, 0}
    };


    int row = -1;

    if (rows_in_order(matrix, row)) {
        std::cout << "Rows are in order" << std::endl;
    } else {
        std::cout << "Rows are not in order" << std::endl;
        std::cout << "First incorrect row: " << row << std::endl;
    }

    return 0;
}