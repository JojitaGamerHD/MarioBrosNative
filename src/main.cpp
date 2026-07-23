#include <fstream>
#include <iostream>

int main()
{
    std::cout << "=====================================\n";
    std::cout << "      Mario Bros Native Tools\n";
    std::cout << "=====================================\n\n";

    std::ifstream rom("rom/Mario Bros (USA).nes", std::ios::binary);

    if (!rom)
    {
        std::cout << "Error: No se pudo abrir la ROM.\n";
        return 1;
    }

    std::cout << "ROM abierta correctamente.\n";

    return 0;
}