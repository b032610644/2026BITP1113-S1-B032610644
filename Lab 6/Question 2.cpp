#include <iostream>
using namespace std;

void displayHeader();                              
int getValidScore();                               
double computeAverage(int s1, int s2, int s3,int s4, int s5);            
void displayResult(double average);              

void displayHeader() {
    cout << "Find Average for 5 Scores" << endl;
    cout << "----------------------------------------" << endl;
}

int getValidScore() {
    int score;
    while (true) {
        cout << "Enter score: ";
        cin >> score;
        if (score >= 0 && score <= 100)
            return score;
        cout << "!!! INVALID SCORE" << endl;
    }
}

double computeAverage(int s1, int s2, int s3, int s4, int s5) {
    return (s1 + s2 + s3 + s4 + s5) / 5.0;
}
void displayResult(double average) {
    cout << "The average score is " << average << endl;
    cout << "The average grade is ";
    if (average >= 80 && average <= 100)
        cout << "A";
    else if (average >= 65)
        cout << "B";
    else if (average >= 50)
        cout << "C";
    else if (average >= 40)
        cout << "D";
    else
        cout << "F";
    cout << endl;
}

int main() {
    int score1, score2, score3, score4, score5;
    double average;

    displayHeader();                       

    score1 = getValidScore();             
    score2 = getValidScore();
    score3 = getValidScore();
    score4 = getValidScore();
    score5 = getValidScore();

    average = computeAverage(score1, score2, score3, score4, score5); 

    displayResult(average);          
    cout << "----------------------------------------" << endl;

    return 0;
}