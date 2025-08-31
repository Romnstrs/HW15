#include <iostream>
class Calculator {
public:
	Calculator(int first = 0):
		result(first)
	{}

	void setResult(int startValue) {
		result = startValue;
	}

	int getResult() const {
		return result;
	}

	int operator+(int value){
		return result + value;
	}

	int operator-(int value) {
		return result - value;
	}

	int operator*(int value) {
		return result * value;
	}

	int operator/(int value) {
		return result / value;
	}

	Calculator& calculate(const int first, const int second, const char oper) {
		if (oper == '+') {
			result = first + second;
		}
		else if (oper == '-') {
			result = first - second;
		}
		else if (oper == '*') {
			result = first * second;
		}
		else if (oper == '/') {
			if (second == 0)
			{
				std::cout << "You cannot divide by 0" << std::endl;
				result = 0;
			}

			else
			{
				result = first / second;
			}
		}
		return *this;
	}

	Calculator& calculate(const int second, const char oper) {
		if (oper == '+') {
			result += second;
		}
		else if (oper == '-') {
			result -= second;
		}
		else if (oper == '*') {
			result *= second;
		}
		else if (oper == '/') {
			if (second == 0)
			{
				std::cout << "You cannot divide by 0" << std::endl;
				result = 0;
			}

			else
			{
				result /= second;
			}
		}
		return *this;
	}

	Calculator& calculate(const int* first, const int* second, const char* oper) {
		if (oper && first && second) {
			return calculate(*first, *second, *oper);
		}
	}
private:
	int result = 0;
};



int main(){
	Calculator calculation;
	int res = calculation.calculate(2, '+').calculate(4, '-').calculate(5, '*').calculate(2, '/').getResult();
	std::cout << res;
}