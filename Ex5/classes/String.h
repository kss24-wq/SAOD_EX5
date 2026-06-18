#pragma once

class String
{
    char* data;

public:
    String(const char* s = NULL) {
        if (s) {
            data = new char[strlen(s) + 1];
            strcpy_s(data, strlen(s) + 1, s);
        }
        else {
            data = NULL;
        }
    }

    String(const String& s) {
        if (s.data) {
            data = new char[strlen(s.data) + 1];
            strcpy_s(data, strlen(s.data) + 1, s.data);
        }
        else {
            data = NULL;
        }
    }

    ~String() {
        delete[] data;
    }

    const String& operator=(const String& s) {
        if (&s == this) {
            return *this;
        }

        delete[] data;

        if (s.data != NULL) {
            data = new char[strlen(s.data) + 1];
            strcpy_s(data, strlen(s.data) + 1, s.data);
        }
        else {
            data = NULL;
        }
        return *this;
    }

    String& operator+=(const String& s) {
        if (s.data != NULL) {
            int newLen = data ? strlen(data) : 0;
            newLen += strlen(s.data) + 1;

            char* p = new char[newLen];

            if (data) {
                strcpy_s(p, newLen, data);
            }
            else {
                *p = 0;
            }

            strcat_s(p, newLen, s.data);

            delete[] data;
            data = p;
        }
        return *this;
    }

    operator char* () const {
        if (data) {
            return data;
        }
        else {
            return (char*)"";
        }
    }
    String operator+(const String& s) const {
        String result;

        if (s.data == NULL) {
            result = *this;
            return result;
        }
        if (data == NULL) {
            result = s;
            return result;
        }

        int newLen = strlen(data) + strlen(s.data) + 1;
        result.data = new char[newLen];

        strcpy_s(result.data, newLen, data);
        strcat_s(result.data, newLen, s.data);
        return result;
    }
};