#include "Complex.h"

std::ostream& operator<<(std::ostream& os, const Complex& z) {
    string re = std::to_string(z.re());
    string im = std::to_string(z.im());

    //remove trailing zeros

    if (re.find('.') != std::string::npos) {
        re.erase(re.find_last_not_of('0') + 1, std::string::npos);

        if (re.back() == '.') {
            re.pop_back();
        }
    }

    if (im.find('.') != std::string::npos) {
        im.erase(im.find_last_not_of('0') + 1, std::string::npos);

        if (im.back() == '.') {
            im.pop_back();
        }
    }

    if (z.im() >= 0){
        return os << std::fixed << re << "+" << im << "i";
    } else {
        return os << std::fixed << re << im << "i";
    }
}