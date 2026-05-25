#include "store.hpp"

Store::Store(size_t ID, std::string NAME, 
            std::unordered_map<std::string, Item *> ITEMS):
            m_id(ID), m_name(std::move(NAME)), m_items(std::move(ITEMS)){
}
