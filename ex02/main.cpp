#include "A.hpp"
#include "B.hpp"
#include "C.hpp"

int main()
{
    for (int i = 0; i < 5; i++)
    {
        std::cout << "------ Generate: " << i + 1 << " ------" << std::endl;
        Base* base = generate();
        
        std::cout << "Identify from pointer: ";
        identify(base);
        
        std::cout << "Identify from reference: ";
        identify(*base);
        
        delete base;
        std::cout << "------------------------------" << std::endl;
    }
    return 0;
}