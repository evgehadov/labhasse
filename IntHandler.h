#ifndef AUTOLABA_INT_HANDLER_H
#define AUTOLABA_INT_HANDLER_H

#include <string>
#include <vector>

#include "TypeHandler.h"
#include "Input.h"   // чтобы использовать ReadElements<int> если нужно дальше, пока просто для логики
#include "Rules.h"
#include "Element.h"

class IntHandler : public TypeHandler {
public:
    std::string TypeName() const override {
        return "INT";
    }

    Element::Type ElementType() const override {
        return Element::Type::INT;
    }

    Element Parse(const std::string& line) const override {
        // line -> int -> Element
        int x = std::stoi(line);
        return Element(x);
    }

    std::string ToString(const Element& e) const override {
        return e.ToString();
    }

    bool Equals(const Element& a, const Element& b) const override {
        return a == b;
    }

    std::vector<std::string> RuleNames() const override {
        // ВАЖНО: порядок соответствует MakeRules(ruleIndex)
        return {
            "divides order (a divides b)",
            "less or equal (a <= b)"
        };
    }

    Rules MakeRules(int ruleIndex) const override {
        if (ruleIndex == 0) return Rules::ForInt(Rules::IntRule::DIVIDES);
        return Rules::ForInt(Rules::IntRule::LEQ);
    }

};

#endif // AUTOLABA_INT_HANDLER_H
