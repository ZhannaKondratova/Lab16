#ifndef LISTNODE_H
#define LISTNODE_H

#include <memory>
#include "Diode.h"

class ListNode {
public:
    Diode data;
    std::shared_ptr<ListNode> next;
    std::weak_ptr<ListNode> prev;

    ListNode(const Diode& d) : data(d) {}
};

#endif
