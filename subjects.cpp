#include<iostream>
#include"subjects.h"
#include<cctype>
using namespace std;

Subject::Subject(string name,int id){
    subjectName=name;;
    subjectid=id;
}

string Subject::getname(){
    return subjectName;
}

int Subject::getid(){
    return subjectid;
}

void SubjectManager::addsubject(){
    string s_name;
    cout<<"INPUT SUBJECT NAME"<<endl;
    getline(cin >> ws, s_name);

 Subject s(s_name,nextid);
 subjects.emplace(nextid,s);
 nextid++;
}

void SubjectManager::displaysub(){
 if(subjects.empty()){
    cout<<"NO SUBJECTS ADDED YET :("<<endl;
 }

 else{
    for(auto &s:subjects){
        cout<<s.second.getname()<<endl;
    }
 }
}

void SubjectManager::delsubject(){
    string target;

    cout<<"INPUT SUBJECT TO DELETE"<<endl;
    getline(cin,target);

    bool found=false;
    for(auto it=subjects.begin();it!=subjects.end();++it){
        if(it->second.getname() ==target){
            subjects.erase(it);
            found=true;
            break;
        }
    }
    if(!found){
        cout<<"couldn't find the subject :<"<<endl;
    }
    else{
        cout<<"subject deleted"<<endl;
    }
}

void SubjectManager::searchsub(){
    string name;

    cout<<"string name"<<endl;
    getline(cin,name);

    bool found=false;
    
   for (auto& it : subjects) {
    if (it.second.getname() == name) {
        found = true;
        cout << "Subject found!" << endl;
        cout << "ID: " << it.first << endl;
        cout << "Name: " << it.second.getname() << endl;


        break;
    }
}
if(!found)
cout<<"subject not found";
}