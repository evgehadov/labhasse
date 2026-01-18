#ifndef AUTOLABA_SETINT_HANDLER_H
#define AUTOLABA_SETINT_HANDLER_H

#include <string>
#include <vector>
#include <sstream>

#include "TypeHandler.h"
#include "Rules.h"
#include "Element.h"

class SetIntHandler : public TypeHandler {
public:
    std::string TypeName() const override {
        return "SET_INT";
    }

    Element::Type ElementType() const override {
        return Element::Type::SET_INT;
    }

    Element Parse(const std::string& line) const override {
        // Парсим строку вида: "1 2 3 10"
        std::istringstream iss(line);
        std::vector<int> v;
        int x;
        while (iss >> x) v.push_back(x);
        return Element(v); // Element сам отсортирует и уберёт повторы
    }

    std::string ToString(const Element& e) const override {
        return e.ToString();
    }

    bool Equals(const Element& a, const Element& b) const override {
        return a == b;
    }

    std::vector<std::string> RuleNames() const override {
        return {
            "subset order (A ⊆ B)",
            "size order (|A| <= |B|)"
        };
    }

    Rules MakeRules(int ruleIndex) const override {
        if (ruleIndex == 0) return Rules::ForSet(Rules::SetRule::SUBSET);
        return Rules::ForSet(Rules::SetRule::SIZE);
    }

};

#endif // AUTOLABA_SETINT_HANDLER_H
