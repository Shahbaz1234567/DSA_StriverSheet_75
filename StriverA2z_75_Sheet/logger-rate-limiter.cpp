//https://leetcode.com/problems/logger-rate-limiter/

class Logger {
private:
    unordered_map<string, int> msgDict;
public:
    Logger() {
        // msgDict is automatically initialized
    }

    bool shouldPrintMessage(int timestamp,string message) {
        if (msgDict.find(message) == msgDict.end()) {
            msgDict[message] = timestamp;
            return true;
        }

        
        int oldTimestamp = msgDict[message];
        if (timestamp - oldTimestamp >= 10) {
            msgDict[message] = timestamp;
            return true;
        }

        return false;
    }
};

/* #include <string>
#include <unordered_map>

class Logger {
private:
    std::unordered_map<std::string, int> msgDict; // Stores message -> last_timestamp
public:
    Logger() {
        // msgDict is automatically initialized by its default constructor.
    }

    
    bool shouldPrintMessage(int timestamp, std::string message) {
        // If the message has not been seen before, print it and store its timestamp.
        if (msgDict.find(message) == msgDict.end()) {
            msgDict[message] = timestamp;
            return true;
        }

        // If the message has been seen, check if 10 seconds have passed since its last print.
        int oldTimestamp = msgDict[message];
        if (timestamp - oldTimestamp >= 10) {
            msgDict[message] = timestamp; // Update the last print timestamp
            return true;
        }

        // If less than 10 seconds have passed, do not print.
        return false;
    }
};

*/