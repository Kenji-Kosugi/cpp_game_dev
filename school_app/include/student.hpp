#pragma once

#include "item.hpp"

class Student : public Item
{
private:
    std::string m_grade_class;
    std::string m_club;

public:
    Student(
        size_t ID,
        float WEIGHT,
        float HEIGHT,
        std::string NAME,
        std::string TYPE,
        std::string GRADE_CLASS,
        std::string CLUB);

    void GetItemInfo() const override;
};