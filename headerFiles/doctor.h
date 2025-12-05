
#ifndef DOCTOR_H
#define DOCTOR_H

#include<string>
using namespace std;

class Doctor{
    private:
        string doctorId;
        string password;

    public:
        void registerDoc();
        void loginDoc();
};

#endif