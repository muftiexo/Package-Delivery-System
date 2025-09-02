#ifndef PACKAGE_H
#define PACKAGE_H

#include <iostream>
#include <string>


class Package{ //base class
    protected : 
        std::string SenderName, SenderCity, SenderState, RecipientName, RecipientCity, RecipientState;
        int Address, ZIP_Code;
        double Weight;
        double CostPerOunce;

    public :
        Package(std::string sendername, std::string sendercity, std::string senderstate,
                int address, int zip_code,
                std::string recipientname, std::string recipientcity, std::string recipientstate,
                double weight, double costperounce); //construcotre

        virtual double calculateCost() const ;

        virtual ~Package();
        
        std::string getSenderName() const { return SenderName; }
        std::string getSenderCity() const { return SenderCity; }
        std::string getSenderState() const { return SenderState; }
        int getAddress() const { return Address; }
        int getZIPCode() const { return ZIP_Code; }
        std::string getRecipientName() const { return RecipientName; }
        std::string getRecipientCity() const { return RecipientCity; }
        std::string getRecipientState() const { return RecipientState; }
        double getWeight() const { return Weight; }
        double getCostPerOunce() const { return CostPerOunce; }
    
        void setSenderName(const std::string& sname) { SenderName = sname; }
        void setSenderCity(const std::string& scity) { SenderCity = scity; }
        void setSenderState(const std::string& sstate) { SenderState = sstate; }
        void setAddress(int address) { Address = address; }
        void setZIPCode(int zip) { ZIP_Code = zip; }
        void setRecipientName(const std::string& rname) { RecipientName = rname; }
        void setRecipientCity(const std::string& rcity) { RecipientCity = rcity; }
        void setRecipientState(const std::string& rstate) { RecipientState = rstate; }
        void setWeight(double weight) { Weight = weight; }
        void setCostPerOunce(double cost) { CostPerOunce = cost; }

};
#endif 



