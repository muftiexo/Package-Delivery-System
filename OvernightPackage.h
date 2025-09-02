#ifndef OVERNIGHTPACKAGE_H
#define OVERNIGHTPACKAGE_H
#include "Package.h"


class OvernightPackage : public Package {
    private : 
        double Additionalfee;

    public : 
        OvernightPackage(std::string sendername, std::string sendercity, std::string senderstate,
            int address, int zip_code,
            std::string recipientname, std::string recipientcity, std::string recipientstate,
            double weight, double costperounce, double additionalfee);

        double calculateCost() const override;

        ~OvernightPackage() override ;
};
#endif