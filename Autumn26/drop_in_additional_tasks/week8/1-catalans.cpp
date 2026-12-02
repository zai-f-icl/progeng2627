#include <iostream>
#include <vector>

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
std::vector<unsigned long> catalan_numbers(int n)
{
    std::vector<unsigned long> out{};
    for (int i = 0; i<=n; i++)
    {
        out.push_back(kth_catalan(out));
    }
    return out;
}
int main() {
    int n;

    std::cout << "Enter n: ";
    std::cin >> n;

    std::vector<unsigned long> numbers = catalan_numbers(n);

    for (int i = 0; i < numbers.size(); i++) {
        std::cout << "C" << i << " = " << numbers[i] << std::endl;
    }

    return 0;
}