#include <iostream>
#include <cstdlib>
#include <time.h>
#include <iomanip>

const int Size = 4;

void RandomArr(int arr[Size][Size]) {
	for (int i = 0; i < Size; i++) {
		for (int j = 0; j < Size; j++) {
			arr[i][j] = rand() % 9 + 1; // 1~9 사이의 난수 생성
			std::cout << arr[i][j] << " ";
		}
	}
	
}


int main() {
	srand(time(0));

	int arr1[Size][Size], arr2[Size][Size], result[Size][Size];
	char command;
	std::cout << "첫번째 행렬\n";
	RandomArr(arr1);
	std::cout << "\n";
	std::cout << "두번째 행렬\n";
	RandomArr(arr2);
	std::cout << "\n";

	std::cout << "명령어를 입력하세요(m:곱셈, a:덧셈, d:뺄셈, r:행렬식의 값, t:전치 행렬,e:최소값 빼기, f:최대값 더하기, s:새로 랜덤 설정, q:종료): ";
	std::cin >> command;
	switch (command) {
	case 'm': // 행렬의 곱셈
	case 'a': // 행렬의 덧셈
	case 'd': // 행렬의 뺄셈
	case 'r': // 행렬식의 값
	case 't': // 전치 행렬과 그 행렬식의 값
	case 'e': // 행렬의 값 중에 최소값 찾아 그 값을 행렬의 모든 값에 뺀다 -> 토글식
	case 'f': // 행렬의 값 중에 최대값 찾아 그 값을 행렬의 모든 값에 더한다 -> 토글식
	case 's': // 행렬의 값을 새로 랜덤하게 설정한다


	case 'q': // 프로그램 종료
		std::cout << "프로그램 종료\n";
		break;
	}


	return 0;
}