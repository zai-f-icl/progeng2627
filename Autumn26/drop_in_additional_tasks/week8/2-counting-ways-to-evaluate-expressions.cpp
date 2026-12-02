#include <iostream>
#include <vector>
#include <fstream>
#include <cstdlib>

// Write your functions here
unsigned long kth_catalan(const std::vector<unsigned long>& catalanin)
{
    unsigned long out = 0;
    int k = catalanin.size();
    if(k==0)
    {
        return 1;
    }
    else{
        for(int i=0; i<k; i++)
        {
            out = out + catalanin[i]*catalanin[k-i-1];
        }
    }
    return out;
}
unsigned long catalan_numbers(int n)
{
    std::vector<unsigned long> catalist{};
    for (int i = 0; i<=n; i++)
    {
        catalist.push_back(kth_catalan(catalist));
    }
    unsigned long out = catalist[n];
    return out;
}
int count_operators(std::string in)
{
    int count = 0;
    std::vector<char> operators{'+','-','/','*'};
    for(int i = 0; i<in.size(); i++)
    {
        for (int j = 0; j < operators.size(); j++)
        {
            if(in[i]==operators[j])
            {
                count++;
            }
        }
    }
    return count;
}
int main() {
    // int n;

    // std::cout << "Enter n: ";
    // std::cin >> n;

    // std::vector<unsigned long> numbers = catalan_numbers(n);

    // for (int i = 0; i < numbers.size(); i++) {
    //     std::cout << "C" << i << " = " << numbers[i] << std::endl;
    // }

    // return 0;
    std::ifstream infile;
    std::ofstream outfile;
    infile.open("expressions.txt");
    if (!infile.is_open())
    {
        std::cout << "Error opening file!" << std::endl;
        return EXIT_FAILURE;
    }
    outfile.open("expression_counts.txt");
    if (!outfile.is_open())
    {
        std::cout << "Error opening output file!" << std::endl;
        return EXIT_FAILURE;
    }
    std::string temp;
    while (infile >> temp)
    {
        outfile << temp << " " << catalan_numbers(count_operators(temp)) << std::endl;
    }
    outfile.close();
    infile.close();
    return 0;
}