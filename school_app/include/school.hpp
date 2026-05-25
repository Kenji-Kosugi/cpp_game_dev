#pragma once

#include "store.hpp"
#include "item.hpp"
#include <cstddef>
#include <iostream>
#include <unordered_map>

class School: public Store{
private:
    std::string m_school_type;


public:
    School(size_t ID, std::string NAME, std::unordered_map<std::string, Item*> ITEMS, std::string SCHOOL_TYPE);

    void GetAllItems() const override;
    void AddItem(const std::string &item_name, Item* item) override;

};