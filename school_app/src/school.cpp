#include "school.hpp"

School::School(size_t ID, std::string NAME, std::unordered_map<std::string, Item*> ITEMS, std::string SCHOOL_TYPE)
    :Store(ID, std::move(NAME), std::move(ITEMS)), m_school_type(std::move(SCHOOL_TYPE)){
}

void School::GetAllItems() const{
        std::cout << "=== Welcome to " << m_name << " (" << m_school_type << ") ===\n";
        for (const auto& x : m_items){
            x.second->GetItemInfo();
            std::cout << "--------------------------\n";
        }


}

void School::AddItem(const std::string& item_name, Item* item){
        m_items[item_name] = item;
        std::cout << "Enrolled student: " << item_name << "\n";
}