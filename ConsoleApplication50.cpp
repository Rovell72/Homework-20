//#include <iostream>
//#include <fstream>
//#include <iomanip>
//using namespace std;
//
//class BaseFileViewer {
//public:
//    virtual void Display(const char* path) {
//        ifstream file(path, ios::in);
//
//        if (!file.is_open()) {
//            cerr << "Failed to open the file\n";
//            return;
//        }
//
//        cout << "Text file content\n";
//        char ch;
//        while (file.get(ch)) {
//            cout << ch;
//        }
//        cout << "\n";
//
//        file.close();
//    }
//
//    virtual ~BaseFileViewer() {}
//};
//class AsciiFileViewer : public BaseFileViewer {
//public:
//    void Display(const char* path) override {
//        ifstream file(path, ios::in | ios::binary);
//
//        if (!file.is_open()) {
//            cerr << "Failed to open the file.\n";
//            return;
//        }
//
//        cout << "=== ASCII codes ===\n";
//        unsigned char ch;
//        while (file.read(reinterpret_cast<char*>(&ch), 1)) {
//            cout << (int)ch << " ";
//        }
//        cout << "\n";
//
//        file.close();
//    }
//};
//class BinaryFileViewer : public BaseFileViewer {
//private:
//    string toBinary(unsigned char c) {
//        string bin = "";
//        for (int i = 7; i >= 0; --i) {
//            bin += ((c >> i) & 1) ? '1' : '0';
//        }
//        return bin;
//    }
//
//public:
//    void Display(const char* path) override {
//        ifstream file(path, ios::in | ios::binary);
//
//        if (!file.is_open()) {
//            cerr << "Failed to open the file\n";
//            return;
//        }
//
//        cout << "Binary file content\n";
//        unsigned char ch;
//        while (file.read(reinterpret_cast<char*>(&ch), 1)) {
//            cout << toBinary(ch) << " ";
//        }
//        cout << "\n";
//
//        file.close();
//    }
//};
//int main() {
//    BaseFileViewer base;
//    AsciiFileViewer ascii;
//    BinaryFileViewer binary;
//
//    const char* path = "test.txt";
//
//    cout << "\nBase class output\n";
//    base.Display(path);
//
//    cout << "\nASCII output \n";
//    ascii.Display(path);
//
//    cout << "\nBinary output\n";
//    binary.Display(path);
//
//    return 0;
//}
