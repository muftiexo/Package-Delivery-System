#include "TwoDayPackage.h"
#include <iostream>


TwoDayPackage::TwoDayPackage(std::string sendername, std::string sendercity, std::string senderstate,
                             int address, int zip_code,
                             std::string recipientname, std::string recipientcity, std::string recipientstate,
                             double weight, double costperounce, double flatfee)
    : Package(sendername, sendercity, senderstate, address, zip_code,
              recipientname, recipientcity, recipientstate, weight, costperounce), 
      FlatFee((flatfee > 0) ? flatfee : 0.0) // Ensure FlatFee is positive
{}

double TwoDayPackage::calculateCost() const {
    return Package::calculateCost() + FlatFee;
}
TwoDayPackage::~TwoDayPackage() {
}


