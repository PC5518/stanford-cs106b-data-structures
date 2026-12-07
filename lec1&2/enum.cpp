#include <iostream>
// server status of different mncs
enum Status {disconnected, connected, connecting};
int main() {
    Status netflix = connected;
    Status google=connected;
    Status openai=disconnected;
    if (netflix==Status::connected) {
        std::cout <<"netflix is connected" <<std::endl;
    }
    

}