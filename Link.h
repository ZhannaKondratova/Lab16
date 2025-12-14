#ifndef LINK_H
#define LINK_H

#include <memory>

class NodeB;

class NodeA {
public:
    std::shared_ptr<NodeB> b;
};

class NodeB {
public:
    std::weak_ptr<NodeA> a;
};

#endif
