#include <iostream>
#include <cmath> // For pow function
using namespace std;
class ArmstrongChecker {
private:
    int number;
    int result;

public:
    // Default constructor
    ArmstrongChecker() {
        number = 0; // Initialize number to 0
        result = 0; // Initialize result to 0
    }

    // Parameterized constructor
    ArmstrongChecker(int num) {
        number = num;
        result = checkArmstrong();
    }

    // Function to check if a number is Armstrong
    int checkArmstrong() {
        int originalNumber = number;
        int numDigits = 0;
        int sum = 0;

        // Count number of digits
        while (originalNumber != 0) {
            originalNumber /= 10;
            numDigits++;
        }

        // Reset originalNumber to the input number
        originalNumber = number;

        // Calculate sum of power of digits
        while (originalNumber != 0) {
            int digit = originalNumber % 10;
            sum += pow(digit, numDigits);
            originalNumber /= 10;
        }

        // Check if number is Armstrong
        if (sum == number) {
            return number; // Return the number itself if Armstrong
        } else {
            return 0; // Return 0 if not Armstrong
        }
    }

    // Function to display result
    void displayResult() {
        if (result != 0) {
            cout << number << " is an Armstrong number." <<endl;
        } else {
            cout << number << " is not an Armstrong number." <<endl;
        }
    }
};

int main() {
    int num;
    cout<<"Enter a number: ";
    cin>>num;
    ArmstrongChecker ac(num);
    ac.displayResult();
    return 0;
}
