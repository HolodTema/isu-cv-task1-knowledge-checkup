#ifndef BYTE_EXCEPTIONS_HPP
#define BYTE_EXCEPTIONS_HPP

#include <exception>

class ByteOverflowException : public std::exception {
public:

    const char* what() const noexcept override {
        return "Error: Byte value overflow.";
    }
};

#endif
