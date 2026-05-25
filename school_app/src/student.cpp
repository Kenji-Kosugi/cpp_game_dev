#include "student.hpp"

Student::Student(
    size_t ID,
    float WEIGHT,
    float HEIGHT,
    std::string NAME,
    std::string TYPE,
    std::string GRADE_CLASS,
    std::string CLUB
) 
: Item(ID, WEIGHT, HEIGHT, NAME, TYPE),
 m_grade_class(std::move(GRADE_CLASS)),
 m_club(std::move(CLUB))
{
}

void Student::GetItemInfo() const
{
    
    Item::GetItemInfo();
    std::cout << "Name: " << m_name << "\n";
    std::cout << "Grade/Class: " << m_grade_class << "\n";
    std::cout << "Club: " << m_club << "\n";
}