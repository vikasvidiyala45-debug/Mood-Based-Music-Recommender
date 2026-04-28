#include <iostream>
using namespace std;

void showSongs(int lang, int mood)
{
    cout << "\n--- Recommended Songs ---\n";

    if (lang == 1)
    {
        switch (mood)
        {
            case 1:
                cout << "Badtameez Dil\nGallan Goodiyaan\nLondon Thumakda\nBalam Pichkari\n";
                break;
            case 2:
                cout << "Tum Hi Ho\nChanna Mereya\nTeri Mitti\nAe Dil Hai Mushkil\n";
                break;
            case 3:
                cout << "Raataan Lambiyaan\nTera Ban Jaunga\nPehla Nasha\nTum Se Hi\n";
                break;
            case 4:
                cout << "Zinda\nJai Jai Shivshankar\nKala Chashma\nNaach Meri Rani\n";
                break;
            case 5:
                cout << "Om Namah Shivaya\nJai Ganesh\nAchyutam Keshavam\n";
                break;
            case 6:
                cout << "Iktara\nTu Jaane Na\nMoh Moh Ke Dhaage\n";
                break;
            default:
                cout << "Invalid Mood!\n";
        }
    }
    else if (lang == 2)
    {
        switch (mood)
        {
            case 1:
                cout << "Samajavaragamana\nButtabomma\nSeeti Maar\nNaa Ready\n";
                break;
            case 2:
                cout << "Ye Mantram Vesave\nNee Navve\nYenti Yenti\nAndham Neekai\n";
                break;
            case 3:
                cout << "Inkem Inkem\nVachindamma\nNuvvu Nuvvu\nSaranga Dariya\n";
                break;
            case 4:
                cout << "Naatu Naatu\nSrivalli\nPushpa Pushpa\nMass BGM\n";
                break;
            case 5:
                cout << "Govinda Govinda\nSuprabhatam\nBhavani\nDurga Stotram\n";
                break;
            case 6:
                cout << "Sita Ramam BGM\nMounam\nNee Kallalona\nRa Ra Rakkamma\n";
                break;
            default:
                cout << "Invalid Mood!\n";
        }
    }
    else if (lang == 3)
    {
        switch (mood)
        {
            case 1:
                cout << "Vaathi Coming\nRowdy Baby\nKaavaalaa\nKutti Story\n";
                break;
            case 2:
                cout << "Munbe Vaa\nUyire\nVenmathi\nNenjukulle\n";
                break;
            case 3:
                cout << "Nee Paartha\nKadhal Sadugudu\nNenjil Nenjil\nKaadhal Mannan\n";
                break;
            case 4:
                cout << "Beast Mode\nVera Maari\nGaruda BGM\nAnnaatthe\n";
                break;
            case 5:
                cout << "Kanda Sashti\nMurugan\nAyyappa\nPillayar\n";
                break;
            case 6:
                cout << "Mazhai Kuruvi\nVellai Pookal\nOru Maalai\nThooriga\n";
                break;
            default:
                cout << "Invalid Mood!\n";
        }
    }
    else
    {
        cout << "Invalid Language!\n";
    }

    cout << "-----------------------------\n";
}