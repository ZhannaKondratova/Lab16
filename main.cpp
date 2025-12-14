#include <iostream>
#include <memory>
#include "Diode.h"
#include "Link.h"
#include "ListNode.h"

int main() {
    std::cout << "Результати тестування\n";
    
    // =================================================================
    // Тест 1 — unique_ptr
    // =================================================================
    std::cout << "Тест 1 — unique_ptr\n\n";
    {
        auto u1 = std::make_unique<Diode>(0.7, 0.02, "Rectifier");
        std::cout << "Diode created"; // Ручний вивід Ctor
        
        auto u2 = std::move(u1);
        
        // Злитий вивід: 1 (true) + Diode::print()
        std::cout << (u1.get() == nullptr);
        u2->print();
    } 
    std::cout << "Diode destroyed\n"; // Ручний вивід Dtor + \n

    // =================================================================
    // Тест 2 — shared_ptr
    // =================================================================
    std::cout << "Тест 2 — shared_ptr\n\n";
    {
        auto s1 = std::make_shared<Diode>(0.3, 0.01, "Signal");
        
        auto s2 = s1;
        auto s3 = s1;
        std::cout << s1.use_count() << "\n";
        {
            auto s4 = s1;
            std::cout << s1.use_count() << "\n";
        }
        std::cout << s1.use_count() << "\n";
    }
    std::cout << "Diode destroyed\n"; // Ручний вивід Dtor + \n


    // =================================================================
    // Тест 3 — weak_ptr
    // =================================================================
    std::cout << "Тест 3 — weak_ptr\n\n";
    {
        auto a = std::make_shared<NodeA>();
        auto b = std::make_shared<NodeB>();
        a->b = b;
        b->a = a;
        std::cout << a.use_count() << " " << b.use_count() << "\n";
    }
    std::cout << "\n";

    // =================================================================
    // Тест 4 — двозв’язний список
    // =================================================================
    std::cout << "Тест 4 — двозв’язний список\n\n";
    {
        // 1. Створення n1: Diode(Power)
        auto n1 = std::make_shared<ListNode>(Diode(0.7, 0.02, "Power"));
        std::cout << "Diode created";
        
        // 2. Створення n2: Diode(Fast)
        auto n2 = std::make_shared<ListNode>(Diode(0.6, 0.01, "Fast"));
        std::cout << "Diode created";
        
        n1->next = n2;
        n2->prev = n1;
        
        n1->data.print(); // 0.7 0.02 Power (без \n)
        n2->prev.lock()->data.print(); // 0.7 0.02 Power (без \n)
    } 
    // Dtor для n2 (Fast)
    std::cout << "Diode destroyed"; 
    // Dtor для n1 (Power)
    std::cout << "Diode destroyed\n"; 

    return 0;
}
