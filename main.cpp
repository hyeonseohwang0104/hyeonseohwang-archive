#include "studentuniversity.h"
#include memory 
#include vector
int main()
{
    using namepsace kimpro23423;

    studentuniversity su{"lee", 1234567, 100, "engineering"} ; su.print();
    student s{su}; s.print();
    std::cout<<std::endl;

    studentuniveristy* suPtr{&su}; suPtr->print();
    student* sPtr{suPtr}; sPtr->print();
    std::cout<<std::endl;

    student* dsPtr{new studentUniversity{"park", 2345678, 99, "programing"}};
    dsPtr->print();
    stds::cout<<std::endl;

    std::unique_ptr<student> up{std::make_unique<studentuniversity("kim",3456789,98,"korean")};
    up->print();
    std::cout<<std::endl;

    std::vector<student> v1;
    v1.push_back(su);
    v1.push_back(s);
    for (const auto& vi: v1)v1.print();
    std::cout<<std::endl;

    std::vector<student*> v2;
    v2.push_back(sPtr);
    v2.push_back(suPtr);
    v2.push_back(dsPtr);
    for (const auto& vi:v2)vi->print();
    std::cout<<std::endl;

    std::vector<std::unique_ptr<student>> v3;
    v3.push_back(std::make_unique<student>("choi",9876543,97));
    v3.push_back(std::move(up));
    for (const auto& vi:v3) vi->print();

    delete dsPtr;
    return 0;






}