#include <vector>
#include <iostream>

using namespace std;

bool fail_lecture (const vector<int>& attendance_records) {
    int absent_count = 0;
    for (int i = 1; i < attendance_records.size(); ++i) {
        absent_count += attendance_records[i] == 0;
    }

    return absent_count >= 3;
}

/*
* 1. This program contains a fault. On the 3rd line, the initial value for the for loop's iterator is 1, meaning it
*    will skip over the first value in the attendance_records vector.
*/

// 2.
void testCase1() {
    vector<int> record = {1, 1, 1, 1, 0, 0, 0, 1, 1, 1};

    cout << "Failing lecture: " << fail_lecture(record) << endl;
}
// Expected output: 1
// Actual output: 1

// 3. 
void testCase2() {
    vector<int> record = {0, 1, 1, 1, 1, 1, 1, 1, 1, 1};

    cout << "Failing lecture: " << fail_lecture(record) << endl;
}
// Expected output: 0
// Actual output: 0

// 4. There is no test case that will result in an error but not a failure.

// 5. 
void testCase3() {
    vector<int> record = {0, 0, 0, 1, 1, 1, 1, 1, 1, 1};

    cout << "Failing lecture: " << fail_lecture(record) << endl;
}
// Expected output: 1
// Actual outpu: 0


// A main function, for running the test cases
int main() {
    return 0;
}