#pragma once

#include <iostream>

namespace Math {
	namespace Algebra {
        class Fraction {
        private:
            int numerator;
            int denominator;

            int gcd(int a, int b) const {
                if (a < 0) a = -a;
                if (b < 0) b = -b;
                while (b != 0) {
                    int temp = b;
                    b = a % b;
                    a = temp;
                }
                return a;
            }

            void reduce() {
                int divisor = gcd(numerator, denominator);
                numerator /= divisor;
                denominator /= divisor;

                if (denominator < 0) {
                    numerator *= -1;
                    denominator *= -1;
                }
            }

        public:
            Fraction(int num = 0, int denom = 1) {
                if (denom == 0) {
                    std::cout << "Error: Denominator cannot be zero!" << std::endl;
                    denom = 1;
                }
                numerator = num;
                denominator = denom;
                reduce();
            }

            void input() {
                std::cout << "Enter numerator: ";
                std::cin >> numerator;
                std::cout << "Enter denominator: ";
                std::cin >> denominator;
                if (denominator == 0) {
                    std::cerr << "Error: Denominator cannot be zero. Reset to 1.\n";
                    denominator = 1;
                }
                reduce();
            }

            friend std::ostream& operator<<(std::ostream& os, const Fraction& fraction) {
                os
                    << fraction.numerator << '/' << fraction.denominator;
                return os;
            }

            Fraction operator+(const Fraction& other) {
                int num = numerator * other.denominator + other.numerator * denominator;
                int denom = denominator * other.denominator;
                return Fraction(num, denom);
            }

            Fraction operator-(const Fraction& other) {
                int num = numerator * other.denominator - other.numerator * denominator;
                int denom = denominator * other.denominator;
                return Fraction(num, denom);
            }

            Fraction operator*(const Fraction& other) {
                int num = numerator * other.numerator;
                int denom = denominator * other.denominator;
                return Fraction(num, denom);
            }

            Fraction operator/(const Fraction& other) {
                if (other.numerator == 0) {
                    std::cerr << "Error: Division by zero fraction!" << std::endl;
                    return Fraction(0, 1);
                }
                int num = numerator * other.denominator;
                int denom = denominator * other.numerator;
                return Fraction(num, denom);
            }
        };
	}
}