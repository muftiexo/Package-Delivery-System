#include "Package.h"
#include "TwoDayPackage.h"
#include "OvernightPackage.h"
#include <vector>

void testStaticBinding(){

    std::cout <<"test for calculatecost function" <<std::endl;

    Package package("senderOmar", "senderMontreal", "senderQuebec",
                     1100, 64020,
                     "recipientBaraa", "RecipientQuebecCity", "RecipientQuebec",
                     115, 15 );
    
    TwoDayPackage twodayPackage("senderNitish", "senderNYC", "senderNY", 
                                2000, 5100, 
                                "recipientAbraham", "recipentToronto", "recipientOntario",
                                210, 25, 300);

    OvernightPackage overnightPackage("SenderEve", "senderLondon", "senderUK",
                                     3100, 72024,
                                     "recipientOlivier", "recipientChicago", "recipientIllinois",
                                     340, 33, 570);

    std::cout << "Package cost = $" << package.calculateCost() << std::endl;
    std::cout << "Twodaypackage cost = $" << twodayPackage.calculateCost() << std::endl;
    std::cout << "Overnightpackage cost = $" << overnightPackage.calculateCost() << std::endl;
    std::cout << "------------------------------------------------------------------------" << std::endl;
}

void testDynamicBinding(){
    std::vector<Package*> packages; 
    double totalcost = 0.0;

    packages.push_back(new TwoDayPackage("Sarah", "seattle", "Washington", 85, 45, "Michael", "Boston", "Massachusetts", 56, 33, 21));
    packages.push_back(new TwoDayPackage("Jessica", "phoenix", "arizona", 98, 145, "Daniel", "Denver", "colorado", 88, 64, 27));
    packages.push_back(new TwoDayPackage("Emma", "orland", "Florida", 73, 19, "Noah", "Atlanta", "Georgia", 87, 77, 24));
    packages.push_back(new TwoDayPackage("Lucas", "austin", "texas", 28, 36, "Isabella", "San Diego", "californa", 53, 49, 31));
    packages.push_back(new TwoDayPackage("Lily", "Miami", "flordia", 90, 22, "Jacob", "Dallas", "texas", 40, 56, 71));

    packages.push_back(new OvernightPackage("Benjamin", "Nashville", "Nashville", 13, 95, "Charlotte", "Denver", "Colorado", 92, 26, 17));
    packages.push_back(new OvernightPackage("Elijah", "Philadelphia", "Pennsylvania", 56, 78, "Grace", "Portland", "Portland", 23, 68, 88));
    packages.push_back(new OvernightPackage("Liam Harris", "Denver", "CO", 3579, 80202, "Charlotte Lewis", "Boston", "MA", 5.5, 1.3, 0.55));
    packages.push_back(new OvernightPackage("William Scott", "Houston", "TX", 4680, 77001, "Mia Robinson", "Phoenix", "AZ", 8.5, 1.0, 0.65));
    packages.push_back(new OvernightPackage("Ava Davis", "Austin", "TX", 5791, 73301, "Ethan Martinez", "Miami", "FL", 6.5, 1.4, 0.7));
    
    std::cout << "dynamicstatic function test" << std::endl;

    for (Package* package : packages) {
        std::cout << "Sender: " << package->getSenderName() << ", " << package->getSenderCity() 
                  << ", " << package->getSenderState() << " " << package->getZIPCode() << std::endl;
        std::cout << "Recipient: " << package->getRecipientName() << ", " << package->getRecipientCity() 
                  << ", " << package->getRecipientState() << " " << package->getZIPCode() << std::endl;

        double cost = package->calculateCost();
        std::cout << "Shipping Cost: $" << cost << std::endl;
        totalcost += cost;

        std::cout << "----------------------------------------" << std::endl;
    }

    std::cout << "Total Shipping Cost for All Packages: $" << totalcost << std::endl;

    for (Package* package : packages) {
        delete package;
    }
}


int main() {
    testStaticBinding();
    testDynamicBinding();
    return 0;
}



