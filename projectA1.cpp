#include <iostream>
#include <iomanip>

class TimeConverter {
public:
    void secondsToHHMMSS() {
        long totalSeconds;
        std::cout << "Enter total seconds: ";
        std::cin >> totalSeconds;

        long hours = totalSeconds / 3600;
        long minutes = (totalSeconds % 3600) / 60;
        long seconds = totalSeconds % 60;

        std::cout << "HH:MM:SS => " << hours << ":" 
                  << std::setw(2) << std::setfill('0') << minutes << ":" 
                  << std::setw(2) << std::setfill('0') << seconds << std::endl;
    }

    void hhmmssToSeconds() {
        long hours, minutes, seconds = 0;
        std::cout << "Enter hours: ";
        std::cin >> hours;
        std::cout << "Enter minutes: ";
        std::cin >> minutes;
        std::cout << "Enter seconds: ";
        std::cin >> seconds;

        long totalSeconds = (hours * 3600) + (minutes * 60) + seconds;
        std::cout << "Total seconds => " << totalSeconds << std::endl;
    }
};

int main() {
    TimeConverter tc;
    int choice;

    std::cout << "1. Convert Seconds to HH:MM:SS\n";
    std::cout << "2. Convert HH:MM:SS to Seconds\n";
    std::cout << "Enter your choice (1 or 2): ";
    std::cin >> choice;
    std::cout << std::endl;

    if (choice == 1) {
        tc.secondsToHHMMSS();
    } else if (choice == 2) {
        tc.hhmmssToSeconds();
    } else {
        std::cout << "Invalid choice!" << std::endl;
    }

    
}
