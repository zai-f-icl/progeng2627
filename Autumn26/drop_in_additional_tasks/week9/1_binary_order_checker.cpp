#include <vector>
#include <iostream>

// A matrix with n columns can store binary numbers in the range 0 to 2n - 1, with one number in each row. However, the matrix does not necessarily contain all the numbers in this range, nor does it have to start from zero.

// The numbers are expected to appear in order, without gaps. In other words, each row should represent the number immediately following the one in the previous row. However, the numbers may sometimes be out of order, and the application needs to be able to detect this.

// For example, the following four matrices contain binary numbers of different lengths. The first three matrices are in the correct order, while the fourth is not.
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

int main() {
    std::vector<int> number = {0, 1, 1, 1};

    next_binary(number);

    for (int i = 0; i < number.size(); i++) {
        std::cout << number[i];
    }

    std::cout << std::endl;

    return 0;
}