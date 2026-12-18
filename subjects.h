#ifndef SUBJECTS_H
#define SUBJECTS_H
#include<string>
#include <unordered_map>
using namespace std;

class Subject{
    private:
    
    string subjectName;
    int subjectid;

    public:
    Subject(string n,int id);

    string getname();
    int getid();
};

class SubjectManager{
    private:
unordered_map<int,Subject>subjects;
int nextid=101;
    public:
    void addsubject();
    void displaysub();
    void searchsub();
    void delsubject();
};
#endif