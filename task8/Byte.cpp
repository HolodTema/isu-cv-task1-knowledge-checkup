#include "Byte.hpp"
#include <iostream>
#include <limits>
#include "byteExceptions.hpp"

int Byte::getValue() const {
    return static_cast<int>(value_);
}

Byte Byte::operator!() const {
    return Byte(255 - value_);
}

Byte Byte::operator&&(const Byte& other) const {
    //unsigned char result = 0;
    //unsigned char divider = 1;
    //for (int divider = 1; divider <= 128; divider *= 2) {
        //unsigned char bit = (value_ / divider) % 2;
        //unsigned char bitOther = (other.value_ / divider) % 2;
        //if (bit * bitOther == 1) {
            //result += divider;
        //}
    //}
    //return result;
    return value_ & other.value_;
}

Byte Byte::operator||(const Byte& other) const {
    return value_ | other.value_;
}
    
Byte Byte::operator+(const Byte& other) const {
    if ((value_ > 255 - other.value_) || (other.value_ > 255 - value_)) {
        throw ByteOverflowException();
    }
    return Byte(value_ + other.value_);
}
    

Byte Byte::operator-(const Byte& other) const {
    if (other.value_ > value_) {
        throw ByteOverflowException();
    }
    return Byte(value_ - other.value_);
}

std::istream& operator>>(std::istream& is, Byte& byte) {
    std::istream::sentry s(is);
    if (!s) {
        return is;
    }

    unsigned char value;
    is >> value;
    if (is) {
        byte.value_ = value;
    }
    return is;
}

std::ostream& operator<<(std::ostream& os, const Byte& byte) {
    std::ostream::sentry s(os);
    if (!s) {
        return os;
    }
    
    os << "0b";
    for (int i = 7; i >= 0; --i) {
        os << ((byte.getValue() >> i) & 1);
    }
    return os;
}


