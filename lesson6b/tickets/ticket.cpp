#include <iostream>
#include <string>
#include "ticket.h"

int priceFor(Seat seat) {
    switch (seat) {
        case Seat::Front:   return 8;
        case Seat::Middle:  return 11;
        case Seat::Balcony: return 14;
    }
    return 0;
}

std::string seatName(Seat seat) {
    switch (seat) {
        case Seat::Front:   return "Front";
        case Seat::Middle:  return "Middle";
        case Seat::Balcony: return "Balcony";
    }
    return "";
}

void printTicket(const Ticket& ticket) {
    std::cout << ticket.film << ", " << seatName(ticket.seat) << ", "
              << priceFor(ticket.seat) << "\n";
}
