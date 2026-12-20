
#include <iostream>
#include <string>
using namespace std;

int main() {
    int choice;
    int category;
    string search;

    do {
        cout << "\n================================\n";
        cout << "       WELCOME TO GAMEVAULT\n";
        cout << "================================\n";

        cout << "1. View All Games\n";
        cout << "2. Search Game\n";
        cout << "3. Game Categories\n";
        cout << "4. Exit\n";

        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice) {

            case 1:
                cout << "\n--- ALL GAMES ---\n";
                cout << "1. GTA V\n";
                cout << "2. Minecraft\n";
                cout << "3. PUBG\n";
                cout << "4. Red Dead Redemption 2\n";
                cout << "5. Forza Horizon 5\n";
                cout << "6. Need for Speed\n";
                cout << "7. EA Sports FC\n";
                cout << "8. Cricket 24\n";
                break;

            case 2:
                cout << "\nEnter game name: ";
                cin.ignore();
                getline(cin, search);

                if (search == "GTA V" || search == "gta v" ||
                    search == "GTA" || search == "gta") {
                    cout << "GTA V found!\n";
                }
                else if (search == "Minecraft" || search == "minecraft") {
                    cout << "Minecraft found!\n";
                }
                else if (search == "PUBG" || search == "pubg") {
                    cout << "PUBG found!\n";
                }
                else if (search == "Red Dead Redemption 2" ||
                         search == "red dead redemption 2") {
                    cout << "Red Dead Redemption 2 found!\n";
                }
                else if (search == "Forza Horizon 5" ||
                         search == "forza horizon 5") {
                    cout << "Forza Horizon 5 found!\n";
                }
                else if (search == "Need for Speed" ||
                         search == "need for speed") {
                    cout << "Need for Speed found!\n";
                }
                else if (search == "EA Sports FC" ||
                         search == "ea sports fc") {
                    cout << "EA Sports FC found!\n";
                }
                else if (search == "Cricket 24" ||
                         search == "cricket 24") {
                    cout << "Cricket 24 found!\n";
                }
                else {
                    cout << "Game not found!\n";
                }
                break;

            case 3:
                cout << "\n--- GAME CATEGORIES ---\n";
                cout << "1. Action\n";
                cout << "2. Adventure\n";
                cout << "3. Racing\n";
                cout << "4. Sports\n";

                cout << "\nSelect category: ";
                cin >> category;

                switch (category) {
                    case 1:
                        cout << "Action Games: GTA V, PUBG\n";
                        break;

                    case 2:
                        cout << "Adventure Games: Minecraft, RDR2\n";
                        break;

                    case 3:
                        cout << "Racing Games: Forza Horizon 5, Need for Speed\n";
                        break;

                    case 4:
                        cout << "Sports Games: EA Sports FC, Cricket 24\n";
                        break;

                    default:
                        cout << "Invalid category!\n";
                }
                break;

            case 4:
                cout << "\nThank you for using GameVault!\n";
                break;

            default:
                cout << "\nInvalid choice! Try again.\n";
        }

    } while (choice != 4);

    return 0;
}
