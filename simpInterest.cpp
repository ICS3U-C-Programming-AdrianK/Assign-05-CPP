// copyright (c) 2026 all rights reserved
// created by : Adrian student
// Date : 27th Nov 2026
// This program asks the user for the principal,
// rate, and time period of a particular operation,
// calculates the simple interest of that operation
// and then displays the result to the user.

#include <iomanip>
#include <iostream>
#include <string>

// Function to calculate simple interest
float calc_simp(float principal, float time, float rate) {
    // calculate simple interest
    float simp_interest = (principal * time * rate) / 100;
    return simp_interest;
}

// create a function to get inputs
int main() {
    // Declare variables
    float principalAsFloat;
    float timeAsFloat;
    float rateAsFloat;

    // display welcoming statement
    std::cout
        << "Welcome to the simple interest calculator." << std::endl;

    // Get principal as string
    std::string principalAsStr;
    std::cout << "Enter the principal (CAD$): ";
    std::cin >> principalAsStr;

    // Cast the principal from string to float
    try {
        principalAsFloat = std::stof(principalAsStr);

        // Get the time as a string
        std::string timeAsStr;
        std::cout << "Enter the time (years): ";
        std::cin >> timeAsStr;

        // Cast the time from string to float
        try {
            timeAsFloat = std::stof(timeAsStr);

            // Get the rate as a string
            std::string rateAsStr;
            std::cout << "Enter the rate (%): ";
            std::cin >> rateAsStr;

            // Cast the rate from string to float
            try {
                rateAsFloat = std::stof(rateAsStr);

                // Check if all user inputs are positive numbers
                if (principalAsFloat != 0 &&
                    timeAsFloat != 0 &&
                    rateAsFloat != 0) {
                    // check if the user inputs are positive numbers
                    if (principalAsFloat > 0 &&
                        timeAsFloat > 0 &&
                        rateAsFloat > 0) {
                        // Call the function calc_simp()
                        float simp_intr = calc_simp(
                            principalAsFloat,
                            timeAsFloat,
                            rateAsFloat);

                        // Display the simple interest to the user
                        std::cout << std::fixed << std::setprecision(2);
                        std::cout << "The simple interest is : $"
                        << simp_intr << " CAD" << std::endl;
                    } else {
                        std::cout << "sorry all values have to "
                        "be greater than 0." << std::endl;
                    }
                } else {
                    std::cout << "sorry 0 is not acceptable as a valid number."
                    << std::endl;
                }
            } catch (std::invalid_argument) {
                std::cout << "sorry " << rateAsStr
                << " is not a number." << std::endl;
            }
        } catch (std::invalid_argument) {
            std::cout << "sorry " << timeAsStr
            << " is not a number." << std::endl;
        }
    } catch (std::invalid_argument) {
        std::cout << "sorry " << principalAsStr
        << " is not a number." << std::endl;
    }

    // finally
    std::cout << "Thanks for using this program." << std::endl;
}
