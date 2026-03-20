/*
Shrish Kushwaha
Softawre Design
3/20/2026
*/

#include <iostream>
#include <ctime>
int main(){

    /*First Problem*/
    std::time_t now = std::time(nullptr);
    std::cout << "Current Time Locally: " << std::ctime(&now);
    

    /*Second Problem*/
    int offset;
    std::cout << "Enter a time offset" << std::endl;
    std::cin >> offset;
    now += offset*3600;
    std::tm* timeZonetime = std::gmtime(&now);
    std:: cout << "Current Time in the time zone: " << std::asctime(timeZonetime);
    

    /*Third Problem*/
    float answer;
    float dur;
    std::time_t startOfQuestion = std::time(nullptr);
    std::cout << "What is 3 to the power of 5?" << std::endl;
    std::cin >> answer;
    std::time_t endOfQuestion = std::time(nullptr);
    dur = endOfQuestion-startOfQuestion;
    std::cout << "Amount of seconds it takes: " << dur << std::endl;

    return 0;
}