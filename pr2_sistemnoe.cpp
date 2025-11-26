// pr2_sistemnoe.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <cmath>
using namespace std;

struct Triangle {
    double side1;
    double side2;
    double side3;
};

bool isRightTriangle(Triangle t) {
    double a = t.side1;
    double b = t.side2;
    double c = t.side3;

    
    if (a * a + b * b == c * c ||
        a * a + c * c == b * b ||
        b * b + c * c == a * a) {
        return true;
    }

    return false;
}

bool isValidTriangle(Triangle t) {
    double a = t.side1;
    double b = t.side2;
    double c = t.side3;

    return (a + b > c) && (a + c > b) && (b + c > a) &&
        (a > 0) && (b > 0) && (c > 0);
}


class BinarySearch {
private:
    int* data;       
    int size;        

public:
   
    BinarySearch(int arr[], int arrSize) {
        size = arrSize;
        data = new int[size];

        
        for (int i = 0; i < size; i++) {
            data[i] = arr[i];
        }
    }
  
    int search(int target) {
        int left = 0;
        int right = size - 1;

        while (left <= right) {
            int mid = left + (right - left) / 2;

            if (data[mid] == target) {
                return mid; // Элемент найден
            }
            else if (data[mid] < target) {
                left = mid + 1; // Ищем в правой половине
            }
            else {
                right = mid - 1; // Ищем в левой половине
            }
        }

        return -1; 
    }
    
    void printArray() {
        cout << "Массив: ";
        for (int i = 0; i < size; i++) {
            cout << data[i] << " ";
        }
        cout << endl;
    }
};





int main() {
    setlocale(0, "rus");
    ////одномерные массивы
    //int n;
    //cout << "Введите размер массива: ";
    //cin >> n;
    //int* arr = new int[n];
    //cout << "Введите элементы массива: ";
    //for (int i = 0; i < n; i++) {
    //    cin >> arr[i];
    //}
    //int sum = 0;
    //for (int i = 0; i < n; i++) {
    //    if (arr[i] % 3 == 0) {
    //        sum += arr[i];
    //    }
    //}
    //cout << "Сумма элементов, кратных 3: " << sum << endl;

    //////двумерные массивы
    //int rows, cols;

   
    //cout << "Введите количество строк: ";
    //cin >> rows;
    //cout << "Введите количество столбцов: ";
    //cin >> cols;

   
    //int** arr2 = new int* [rows];
    //for (int i = 0; i < rows; i++) {
    //    arr2[i] = new int[cols];
    //}

   
    //cout << "Введите элементы массива:" << endl;
    //for (int i = 0; i < rows; i++) {
    //    for (int j = 0; j < cols; j++) {
    //        cin >> arr2[i][j];
    //    }
    //}

   
    //cout << "\nСуммы элементов, кратных 4, по строкам:" << endl;
    //for (int i = 0; i < rows; i++) {
    //    int rowSum = 0;
    //    for (int j = 0; j < cols; j++) {
    //        if (arr2[i][j] % 4 == 0) {
    //            rowSum += arr2[i][j];
    //        }
    //    }
    //    cout << "Строка " << i + 1 << ": " << rowSum << endl;
    //}

    //cout << "\nСуммы элементов, кратных 4, по столбцам:" << endl;
    //for (int j = 0; j < cols; j++) {
    //    int colSum = 0;
    //    for (int i = 0; i < rows; i++) {
    //        if (arr2[i][j] % 4 == 0) {
    //            colSum += arr2[i][j];
    //        }
    //    }
    //    cout << "Столбец " << j + 1 << ": " << colSum << endl;
    //}

    //////структуры
    //Triangle triangle;

   
    //cout << "Введите длину первой стороны треугольника: ";
    //cin >> triangle.side1;

    //cout << "Введите длину второй стороны треугольника: ";
    //cin >> triangle.side2;

    //cout << "Введите длину третьей стороны треугольника: ";
    //cin >> triangle.side3;

   
    //if (!isValidTriangle(triangle)) {
    //    cout << "Ошибка: треугольник с такими сторонами не существует!" << endl;
    //    return 1;
    //}
    //
    //if (isRightTriangle(triangle)) {
    //    cout << "Треугольник является прямоугольным." << endl;

    //   
    //    double a = triangle.side1;
    //    double b = triangle.side2;
    //    double c = triangle.side3;

    //    if (a * a + b * b == c * c) {
    //        cout << "Гипотенуза: " << c << ", катеты: " << a << " и " << b << endl;
    //    }
    //    else if (a * a + c * c == b * b) {
    //        cout << "Гипотенуза: " << b << ", катеты: " << a << " и " << c << endl;
    //    }
    //    else {
    //        cout << "Гипотенуза: " << a << ", катеты: " << b << " и " << c << endl;
    //    }
    //}
    //else {
    //    cout << "Треугольник не является прямоугольным." << endl;
    //}

    //классы
    int arr[] = { 1, 3, 5, 7, 9, 11, 13, 15, 17, 19 };
    int size = sizeof(arr) / sizeof(arr[0]);

  
    BinarySearch bs(arr, size);

   
    bs.printArray();
  
    int target;
    cout << "Введите элемент для поиска: ";
    cin >> target;

    int result = bs.search(target);

    if (result != -1) {
        cout << "Элемент " << target << " найден на позиции " << result << endl;
    }
    else {
        cout << "Элемент " << target << " не найден в массиве" << endl;
    }

    return 0;
}
