
#include <iostream>
using namespace std;

void displayTitle();
int getScore();
void displayResult(int average, char grade);
int calculateAverage(int s1, int s2, int s3, int s4, int s5);
char determineGrade(int average);

int main()
{
    int score1, score2, score3, score4, score5;
    int average;
    char grade;

    displayTitle();
    score1 = getScore();
    score2 = getScore();
    score3 = getScore();
    score4 = getScore();
    score5 = getScore();

    average = calculateAverage(score1, score2, score3, score4, score5);
    grade = determineGrade(average);

    displayResult(average, grade);

    cout << "----------------------------------------" << endl;
    cout << "----------------------------------------" << endl;

    return 0;
}

void displayTitle()
{
    cout << "Find Average for 5 Scores" << endl;
    cout << "----------------------------------------" << endl;
    cout << "----------------------------------------" << endl;
}

int getScore()
{
    int score;

    cout << "Enter score: ";
    cin >> score;

    while (score < 0 || score > 100)
    {
        cout << "!!! INVALID SCORE" << endl;
        cout << "Enter score: ";
        cin >> score;
    }

    return score;
}

void displayResult(int average, char grade)
{
    cout << "The average score is " << average << endl;
    cout << "The average grade is " << grade << endl;
}

int calculateAverage(int s1, int s2, int s3, int s4, int s5)
{
    int average;

    average = (s1 + s2 + s3 + s4 + s5) / 5;

    return average;
}

char determineGrade(int average)
{
    char grade;

    if (average >= 80)
        grade = 'A';
    else if (average >= 65)
        grade = 'B';
    else if (average >= 50)
        grade = 'C';
    else if (average >= 40)
        grade = 'D';
    else
        grade = 'F';

    return grade;
}
