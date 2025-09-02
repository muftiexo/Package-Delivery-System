#ifndef TWODAYPACKAGE_H
#define TWODAYPACKAGE_H
#include "Package.h"

class TwoDayPackage : public Package {
    private : 
        double FlatFee;
    public :
        TwoDayPackage(std::string sendername, std::string sendercity, std::string senderstate,
            int address, int zip_code,
            std::string recipientname, std::string recipientcity, std::string recipientstate,
            double weight, double costperounce, double flatfee);

        double calculateCost() const override;

        ~TwoDayPackage() override ;
};
#endif