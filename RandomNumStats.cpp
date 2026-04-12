#include <iostream>
#include <cstdlib>
#include <ctime>
#include <cmath>

using namespace std;

void generateRandomNumbers(int N, int R, int randomArray[]) {
    cout << "Random Numbers : ";
    for (int i = 0; i < N; i++) {
        randomArray[i] = rand() % R; 
        cout << randomArray[i] << " ";
    }
    cout << endl;
}

double calculateMean(int N, int randomArray[]) {
    double sum = 0.0;
    for (int i = 0; i < N; i++) {
        sum += randomArray[i];
    }
    return sum / N;
}

double calculateSD(int N, double meanVal, int randomArray[]) {
    double temp, sumOfSquares = 0;
    for (int i = 0; i < N; i++) {
        temp = randomArray[i] - meanVal;
        sumOfSquares += temp * temp;
    }
    double variance = sumOfSquares / (N - 1); 
    return sqrt(variance);
}

int main() {
    srand(time(0)); 

    int N, R;
    cout << "Enter number of random numbers to be generated (max 100): ";
    cin >> N;
    
    if (N <= 1 || N > 100) {
        cout << "Error: Please enter a number between 2 and 100." << endl;
        return 1; 
    }

    cout << "Enter upper bound within which numbers are to be generated : ";
    cin >> R;

    int randomArray[100]; 

    generateRandomNumbers(N, R, randomArray);

    double m = calculateMean(N, randomArray);
    cout << "Mean is : " << m << endl;

    double stand_dev = calculateSD(N, m, randomArray);
    cout << "Standard Deviation is : " << stand_dev << endl;

    return 0;
}
