#include <iostream>

using namespace std;

// 네임스페이스


namespace Samsung {
    namespace Develop1 {
        class Math {
        public:
            void Print() {
                cout << "Samsung::Develop1::Math" << endl;
            }
        };

    }

}

namespace LG {
    class Math {
    public:
        void Print() {
            cout << "LG::Math" << endl;
        }
    };
}



int main() {
    using namespace Samsung;

    Develop1::Math smath;
    LG::Math lmath;

    smath.Print();
    lmath.Print();


    return 0;
}