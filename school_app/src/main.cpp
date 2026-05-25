#include "school.hpp"
#include "student.hpp"
#include <unordered_map>

int main(){

    size_t id = 101;
    float weight = 62.5f;
    float height = 171.0f;
    std::string name = "Kenji";
    std::string type = "Student";
    std::string grade_class = "Class 3-B";
    std::string club = "Computer Graphics Club";

    Student student1(id, weight, height, name, type, grade_class, club);
    

    size_t school_id = 1;
    std::string school_name = "Tokyo Tech Academy";
    std::unordered_map<std::string, Item*> initial_items;
    std::string school_type = "High School";
    
    School my_school(school_id, school_name, initial_items, school_type);

    my_school.AddItem(name, &student1);
    std::cout << "\n";
    my_school.GetAllItems();


    return 0;
};

