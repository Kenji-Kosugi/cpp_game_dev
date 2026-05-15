#include <iostream>

struct Node
{
    int m_value;
    Node* m_left;
    Node* m_right;


    Node(int value)
    {
        m_value = value;
        m_left = nullptr;
        m_right = nullptr;
    }

};

class BinarySearchTree
{
public:
    BinarySearchTree() { m_root = nullptr; }

    
    void insert(int value)
    {
        
        if (m_root == nullptr)
        {
            m_root = new Node(value);
            return;
        }

        Node* cur = m_root;

        while (true)
        {
            
            if (value == cur->m_value)
                return;

            
            if (value < cur->m_value)
            {
                if (cur->m_left != nullptr)
                {
                    cur = cur->m_left;
                }
                else
                {
                    cur->m_left = new Node(value);
                    return;
                }
            }
            
            else
            {
                if (cur->m_right != nullptr)
                {
                    cur = cur->m_right;
                }
                else
                {
                    cur->m_right = new Node(value);
                    return;
                }
            }
        }
    }

    void print()
    {
        
        printNode(m_root); 
        std::cout << std::endl; 
    }

private:
    Node* m_root;

    void printNode(Node* node)
    {
        if(node == nullptr){
            return;
        }
        printNode(node->m_left);
        std::cout << node->m_value << " ";
        printNode(node->m_right);
    }

};

int main()
{
    BinarySearchTree bst;


    int values[] = {15, 23, 7, 45, 87, 16};
    
    std::cout << std::endl;

    for (int val : values)
    {
        std::cout << val << std::endl;
        bst.insert(val);
    }
    
    std::cout << std::endl;

    std::cout << std::endl;
    bst.print();

    return 0;

}


//void printNode(Node* node){

//    if(node == nullptr){
//        return;
//    }

//    printNode(node->m_left);

//    std::cout << node->m_value << " ";
    
//    printNode(node->m_right);

//}