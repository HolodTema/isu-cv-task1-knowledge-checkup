#ifndef BYTE_HPP
#define BYTE_HPP

#include <iosfwd>

class Byte {
private:
    //store integer value from 0 to 255
    unsigned char value_;

    friend std::istream& operator>>(std::istream& is, Byte& byte);
public:
    
    Byte():
        value_(0)
    { }

    Byte(unsigned char value):
        value_(value)
    { }

    Byte(const Byte& other):
        value_(other.value_)
    { }

    Byte(Byte&& other):
        value_(other.value_)
    { }

    //int because of by default C++ recognizes unsigned char like character,
    //not like a number from 0 to 255
    int getValue() const;

    Byte operator!() const;

    Byte operator&&(const Byte& other) const;

    Byte operator||(const Byte& other) const;

    Byte operator+(const Byte& other) const;

    Byte operator-(const Byte& other) const;
};

std::istream& operator>>(std::istream& is, Byte& byte);

std::ostream& operator<<(std::ostream& os, const Byte& byte);

#endif

