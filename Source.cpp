#include <iostream>

void reverse(int* massiv, int size) {
	for (int j = 0; j < size - 1; j++) {
		int p = 0;
		for (int i = 0; i < size - 1; i++) {
			if (massiv[i] < massiv[i + 1]) {
				int x = massiv[i + 1];
				massiv[i + 1] = massiv[i];
				massiv[i] = x;
				p++;
			}
		}
	}
}


int main(int argc, char** argv) {
	int massiv[]{ 1, 2, 3, 4, 5, 6, 7, 8, 9 };
	int size = sizeof(massiv) / sizeof(massiv[0]);


	std::cout << "Before the reverse function: \t";
	for (int i = 0; i < size; i++) {
		std::cout << massiv[i] << "\t";
	}


	reverse(massiv, size);
	std::cout << "\n";
	std::cout << "After the reverse function: \t";


	for (int i = 0; i < size; i++) {
		std::cout << massiv[i] << "\t";
	}


}
