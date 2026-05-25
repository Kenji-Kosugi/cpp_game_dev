#include "item.hpp"

Item::Item(
    size_t ID,
    float WEIGHT,
    float HEIGHT,
    std::string NAME,
    std::string TYPE

)
:   m_id(std::move(ID)),
    m_weight(WEIGHT),
    m_height(HEIGHT),
    m_name(NAME),
    m_type(TYPE)
{    

};

void Item::GetItemInfo() const{

    std::cout << "---Item Info ---\n";
    std::cout << "ID: " << m_id << "\n";
    std::cout << "Weight: " << m_weight << " kg\n";
    std::cout << "Height: " << m_height << " cm\n";
};