#include <iostream>
#include "ticket.h"

int main() {
    Ticket a{"Paper Moon", Seat::Front};
    Ticket b{"Metropolis", Seat::Middle};
    Ticket c{"The General", Seat::Balcony};
    printTicket(a);
    printTicket(b);
    printTicket(c);
    int total{priceFor(a.seat) + priceFor(b.seat) + priceFor(c.seat)};
    std::cout << "Total " << total << "\n";
}
