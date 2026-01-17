#include <iostream>
#include <algorithm>
using namespace std;

class StudentMarks {
private:
    int marks[100];
    int count = 0;
    
public:
    void insert(int mark) {
        if(count < 100) {
            marks[count++] = mark;
            cout << "Mark inserted successfully.\n";
        } else {
            cout << "Maximum capacity reached.\n";
        }
    }
    
    float calculateAverage() {
        if(count == 0) return 0;
        float sum = 0;
        for(int i = 0; i < count; i++) {
            sum += marks[i];
        }
        return sum / count;
    }
    
    int getHighest() {
        if(count == 0) return -1;
        int highest = marks[0];
        for(int i = 1; i < count; i++) {
            if(marks[i] > highest) {
                highest = marks[i];
            }
        }
        return highest;
    }
    
    int getLowest() {
        if(count == 0) return -1;
        int lowest = marks[0];
        for(int i = 1; i < count; i++) {
            if(marks[i] < lowest) {
                lowest = marks[i];
            }
        }
        return lowest;
    }
    
    int frequency(int mark) {
        int freq = 0;
        for(int i = 0; i < count; i++) {
            if(marks[i] == mark) {
                freq++;
            }
        }
        return freq;
    }
    
    void sortAndDisplayTopScorers() {
        if(count == 0) {
            cout << "No marks entered yet.\n";
            return;
        }
        
        // Create a temporary array to sort
        int temp[100];
        for(int i = 0; i < count; i++) {
            temp[i] = marks[i];
        }
        
        sort(temp, temp + count, greater<int>());
        
        cout << "Top Scorers:\n";
        int displayCount = min(5, count); // Show top 5 or less if not enough
        for(int i = 0; i < displayCount; i++) {
            cout << i+1 << ". " << temp[i] << endl;
        }
    }
    
    int countAbove90() {
        int above90 = 0;
        for(int i = 0; i < count; i++) {
            if(marks[i] > 90) {
                above90++;
            }
        }
        return above90;
    }
};

int main() {
    StudentMarks sm;
    sm.insert(85);
    sm.insert(92);
    sm.insert(78);
    sm.insert(92);
    sm.insert(88);
    sm.insert(95);
    
    cout << "Average: " << sm.calculateAverage() << endl;
    cout << "Highest: " << sm.getHighest() << endl;
    cout << "Lowest: " << sm.getLowest() << endl;
    cout << "Frequency of 92: " << sm.frequency(92) << endl;
    sm.sortAndDisplayTopScorers();
    cout << "Students above 90: " << sm.countAbove90() << endl;
    
    return 0;
}