#include <iostream>
#include <vector>

int gcd(int a, int b)
{
    int larger, smaller;
    if (a>b)
    {
        larger = a;
        smaller = b;
    }
    else if (b>a)
    {
        smaller = a;
        larger = b;
    }
    else
    // if b ==a
    {
        return a;
    }
    int temp = larger;
    int temp2 = smaller;
    int temp3;
    while(temp%temp2!=0)
    {
        temp3 = temp%temp2;
        temp = temp2;
        temp2 = temp3;
    }
    return temp2;
}
int euler_totient(int n)
{
    int count = 0 ;
    for (int i = 1; i<=n; i++)
    {
        if(gcd(i,n)==1)
        {
            count++;
        }
    }
    return count;
}
int totient_sum(int n, int &depth)
{
    int sum = 0;
    depth = 0;
    while (n!=1)
    {
        n = euler_totient(n);
        sum = sum + n;
        depth++;
    }
    return sum;
}
int totient_depth(int n)
{
    int sum = 0;
    int depth = 0;
    while (n!=1)
    {
        n = euler_totient(n);
        sum = sum + n;
        depth++;
    }
    return depth;
}
int strongest_depth(int a, int b, int& depthx, int& depthx1, int& depthx2)
{
    int x;
    double highest_peak_strength=0;
    double peak_strength;
    for (int i = a+1; i<b; i++)
    {
        if(totient_depth(i)>totient_depth(i-1)&&totient_depth(i)>totient_depth(i+1))
        {
            peak_strength = (totient_depth(i)-totient_depth(i-1)+totient_depth(i)-totient_depth(i+1))/2;
            if (peak_strength>highest_peak_strength)
            {
                highest_peak_strength = peak_strength;
                x = i;
            }
            
        }
    }
    if(highest_peak_strength>0)
    {
        depthx = totient_depth(x);
        depthx1 = totient_depth(x+1);
        depthx2 = totient_depth(x-1);
        return x;
    }
    else{
        depthx=0;
        depthx1=0;
        depthx2=0;
        return -1;
    }

}
int main() {
    int depth;

    std::cout << "GCD tests:\n";
    std::cout << (gcd(48, 18) == 6) << '\n';
    std::cout << (gcd(1071, 462) == 21) << '\n';
    std::cout << (gcd(17, 5) == 1) << '\n';
    std::cout << (gcd(12, 8) == 4) << '\n';

    std::cout << "\nTotient tests:\n";
    std::cout << (euler_totient(9) == 6) << '\n';
    std::cout << (euler_totient(12) == 4) << '\n';
    std::cout << (euler_totient(17) == 16) << '\n';
    std::cout << (euler_totient(1) == 1) << '\n';
    std::cout << (euler_totient(10) == 4) << '\n';

    std::cout << "\nTotient sum and depth tests:\n";

    int result = totient_sum(30, depth);
    std::cout << "30: sum = " << result
              << ", depth = " << depth << '\n';

    result = totient_sum(1, depth);
    std::cout << "1: sum = " << result
              << ", depth = " << depth << '\n';

    result = totient_sum(8, depth);
    std::cout << "8: sum = " << result
              << ", depth = " << depth << '\n';

    result = totient_sum(16, depth);
    std::cout << "16: sum = " << result
              << ", depth = " << depth << '\n';

    std::cout << "\nTotient depth tests:\n";
    std::cout << (totient_depth(1) == 0) << '\n';
    std::cout << (totient_depth(2) == 1) << '\n';
    std::cout << (totient_depth(8) == 3) << '\n';
    std::cout << (totient_depth(16) == 4) << '\n';
    std::cout << (totient_depth(17) == 5) << '\n';

    std::cout << "\nStrongest peak tests:\n";

    int depthx;
    int depthx1;
    int depthx2;

    int peak = strongest_depth(1, 20, depthx, depthx1, depthx2);

    std::cout << "Range 1 to 20:\n";
    std::cout << "Peak = " << peak << '\n';
    std::cout << "Depth of peak = " << depthx << '\n';
    std::cout << "Depth of peak - 1 = " << depthx2 << '\n';
    std::cout << "Depth of peak + 1 = " << depthx1 << '\n';

    peak = strongest_depth(1, 4, depthx, depthx1, depthx2);

    std::cout << "\nRange 1 to 4:\n";
    std::cout << "Peak = " << peak << '\n';
    std::cout << "Depth values: "
              << depthx << ' '
              << depthx1 << ' '
              << depthx2 << '\n';

    return 0;
}