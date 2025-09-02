#include "Package.h"

Package::Package(std::string sendername, std::string sendercity, std::string senderstate, 
                 int address, int zip_code, 
                 std::string recipientname, std::string recipientcity, std::string recipientstate, 
                 double weight, double costperounce)
        :SenderName(sendername), SenderCity(sendercity), SenderState(senderstate), 
         Address(address), ZIP_Code(zip_code), 
         RecipientName(recipientname), RecipientCity(recipientcity), RecipientState(recipientstate), 
         Weight((weight > 0) ? weight : 1.0),  //make sure weight is postive
         CostPerOunce((costperounce > 0) ? costperounce : 0.01) //make sure costperounce is postive
{}

double Package::calculateCost() const {
    return Weight * CostPerOunce ;
}

Package::~Package() {
}

