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

int largest_gap(const std::vector<std::vector<int>>& matrixin)
{
    int gap;
    int largest_gap = 0;
    std::vector<int> comparebin;
    for (int i=1; i<matrixin.size(); i++)
    {
        gap = -1;
        comparebin = matrixin[i-1];
        while(comparebin !=matrixin[i])
        {
            next_binary(comparebin);
            gap++;
        }
        if(gap > largest_gap)
        {
            largest_gap=gap;
        }
    }
    return largest_gap;
}





int main() {
    std::vector<std::vector<int>> matrix = {
        {0, 0, 0, 1, 0},
        {0, 0, 0, 1, 1},
        {0, 0, 1, 1, 0},
        {0, 0, 1, 1, 1},
        {0, 1, 0, 1, 1},
        {0, 1, 1, 0, 0}
    };

    int gap = largest_gap(matrix);

    std::cout << "Largest gap: " << gap << std::endl;

    return 0;
}