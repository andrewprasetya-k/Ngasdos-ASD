#include <iostream>
#include <fstream>

int main(){
    // std::ofstream tulisDokumen;
    // tulisDokumen.open("myDocument.txt");
    // tulisDokumen << "Hello World" << std::endl;
    // tulisDokumen.close();

    std::ifstream bacaDokumen;
    bacaDokumen.open("myDocument.txt");
    
    std::string baris;
    std::getline(bacaDokumen, baris);
    bacaDokumen.close();
    return 0;
}