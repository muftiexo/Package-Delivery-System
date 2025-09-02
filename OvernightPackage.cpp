#include "OvernightPackage.H"
#include <iostream>


OvernightPackage:: OvernightPackage(std::string sendername, std::string sendercity, std::string senderstate,
                                    int address, int zip_code,
                                    std::string recipientname, std::string recipientcity, std::string recipientstate,
                                    double weight, double costperounce, double additionalfee)
        : Package(sendername, sendercity, senderstate, address, zip_code,
            recipientname, recipientcity, recipientstate, weight, costperounce), Additionalfee(additionalfee) {};


double OvernightPackage::calculateCost() const {
    return Weight * (CostPerOunce + Additionalfee);
}

OvernightPackage::~OvernightPackage() {
}
