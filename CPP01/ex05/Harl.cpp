#include "Harl.hpp"

void Harl::debug(void)
{
 std::cout << "\"DEBUG\" level: Debug messages contain contextual information. They are mostly\nused for problem diagnosis.\nExample: \"I love having extra bacon for my 7XL-double-cheese-triple-pickle-specialketchup burger. I really do!\"" << std::endl;
}

void Harl::info(void)
{
    std::cout << "\"INFO\" level: These messages contain extensive information. They are helpful for\ntracing program execution in a production environment.\nExample: \"I cannot believe adding extra bacon costs more money. You didn’t put\nenough bacon in my burger! If you did, I wouldn’t be asking for more!\"" << std::endl;
}

void Harl::warning(void)
{
    std::cout << "\"WARNING\" level: Warning messages indicate a potential issue in the system. However, it can be handled or ignored.\nExample: \"I think I deserve to have some extra bacon for free. I’ve been coming for\nyears whereas you started working here since last month.\"" << std::endl;
}

void Harl::error(void)
{
    std::cout << "\"ERROR\" level: These messages indicate an unrecoverable error has occurred.\nThis is usually a critical issue that requires manual intervention.\nExample: \"This is unacceptable! I want to speak to the manager now.\"" << std::endl;
}

void Harl::complain(std::string level)
{
    void(Harl::*method[])() = {&Harl::debug, &Harl::info, &Harl::warning, &Harl::error};
    std::string arry[] = {"debug", "info", "warning", "error"};
    int i = 0;
    while (i < 4)
    {
        if(level == arry[i])
        {
            (this->*(method[i]))();
            break;
        }
        i++;
    }
}