#include "T03_ContainsBadWords.h"
#include <algorithm>

bool ContainsBadWords(const std::string& text, int N)
{
    std::string lower = text;
    std::transform(lower.begin(), lower.end(), lower.begin(), ::tolower);

   
    const std::string bad1 = "idiot";
    const std::string bad2 = "stupid";

    
    std::string bad3;
    switch (N % 3)
    {
    case 0: bad3 = "hate"; break;
    case 1: bad3 = "noob"; break;   
    case 2: bad3 = "trash"; break;
    }

   
    if (lower.find(bad1) != std::string::npos) return true;
    if (lower.find(bad2) != std::string::npos) return true;
    if (lower.find(bad3) != std::string::npos) return true;

    return false;
}
