#include <vector>
#include <iostream>
#include <cmath>

bool digits_in_base(int num, int base, std::vector<int>& digits)
{
    if(base>=2&&base<=16)
    {
        std::vector<int> reverse{};
        int quotient = num;
        int remainder;
        // what if num =0?
        while (quotient>0)
            {
                remainder = quotient % base;
                quotient = quotient / base; 
                reverse.push_back(remainder);
            }
        for(int i =0; i<reverse.size(); i++)
            {
                digits.push_back(reverse[reverse.size()-i-1]);
            }
        return true;
    }
else{
    return false;
}
}
void print_digits_as_number(const std::vector<int>& digits)
{
    std::vector<char> numbers{'0','1','2','3','4','5','6','7','8','9','A','B','C','D','E','F'};
    for(int i=0; i < digits.size(); i++)
    {
        std::cout << numbers[digits[i]];
    }
}



// int main() {
//     int num = 2510;
//     int base = 16;
//     std::vector<int> digits;

//     /// Construct several more test cases
//     /// using different values of num and base

//     if (digits_in_base(num, base, digits)) {
//         print_digits_as_number(digits);
//     } else {
//         std::cout << "Invalid base" << std::endl;
//     }

//     return 0;
// }

int digits_to_decimal(const std::vector<int>& digits, int base)
{
    int out=0;
    for (int i=0; i<digits.size(); i++)
    {
        out = out + (digits[i]*(pow(base, (digits.size()-i-1))));
        
    }
    return out;
}
// int main() {
//     int num = 250;
//     int base = 16;
//     std::vector<int> digits;

//     if (digits_in_base(num, base, digits)) {
//         print_digits_as_number(digits);
//         for(int i = 0; i< digits.size(); i++)
//         {
//             std::cout << digits[i] << "|";
//         }
//         int decimal = digits_to_decimal(digits, base);
//         std::cout << "Decimal number restored from digits: " << decimal << std::endl;
//     } else {
//         std::cout << "Invalid base" << std::endl;
//     }

//     return 0;
// }
bool convert_base(const std::vector<int>& digitsin, int basein, int baseout, std::vector<int>&digitsout)
{
    if(!basein<=16&&!basein>=2&&!baseout<=16&&!baseout>=2)
    {
        return false;
    }
    else{
    digits_in_base(digits_to_decimal(digitsin, basein), baseout, digitsout);
    return true;
    }
}
int main() {
    int num = 250;
    std::vector<int> octal_digits;
    std::vector<int> hex_digits;

    /// Obtain the octal digits of 250
    digits_in_base(num, 8, octal_digits);

    std::cout << "Octal: ";
    print_digits_as_number(octal_digits);

    /// Convert the octal digits to hexadecimal digits
    if (convert_base(octal_digits, 8, 16, hex_digits)) {
        std::cout << "Hexadecimal: ";
        print_digits_as_number(hex_digits);
    } else {
        std::cout << "Invalid base" << std::endl;
    }

    return 0;
}