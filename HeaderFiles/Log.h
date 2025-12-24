#pragma once
#include <iostream>
#include <chrono>


using namespace std;

class Log{
public:
    const int logLevelError =  0;
    const int logLevelWarning = 1;
    const int logLevelInfo = 2;

private:
    int m_logLevel = logLevelInfo;

public:
    void Info(const char* message){
        if (m_logLevel >= logLevelInfo){
            cout << "INFO\t" << message << endl;
        }
    }

    void Error(const char* message){
        if (m_logLevel >= logLevelError){
            cout << "ERROR\t" << message << endl;
        }
    }

    void Warning(const char* message){
        if (m_logLevel >= logLevelWarning){
            cout << "WARNING\t" << message << endl;
        }
    }

    void setLevel(int logLevel){
        m_logLevel = logLevel;
    }

};