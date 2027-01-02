#pragma once
#include <string>

enum class Seat { Front, Middle, Balcony };

struct Ticket {
    std::string film{};
    Seat seat{Seat::Front};
};

int priceFor(Seat seat);
void printTicket(const Ticket& ticket);
