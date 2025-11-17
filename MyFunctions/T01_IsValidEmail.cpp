#include "T01_IsValidEmail.h"
#include <string>

bool IsValidEmail(const std::string& email) {

    // Duhet të ketë '@'
    size_t atPos = email.find('@');
    if (atPos == std::string::npos)
        return false;

    // Duhet të ketë karakter para '@'
    if (atPos == 0)
        return false;

    // Merr pjesën pas '@'
    std::string afterAt = email.substr(atPos + 1);

    // Duhet të ketë së paku një '.'
    size_t dotPos = afterAt.find('.');
    if (dotPos == std::string::npos)
        return false;

    // Merr pjesën pas pikës së fundit
    size_t lastDot = afterAt.rfind('.');
    std::string domain = afterAt.substr(lastDot + 1);

    // Domain duhet të ketë së paku 2 karaktere
    if (domain.length() < 2)
        return false;

    return true;
}