#ifndef AUTOLABA_STRING_HANDLER_H
#define AUTOLABA_STRING_HANDLER_H

#include <string>
#include <vector>

#include "TypeHandler.h"
#include "Rules.h"
#include "Element.h"

class StringHandler : public TypeHandler {
public:
    std::string TypeName() const override {
        return "STRING";
    }

    Element::Type ElementType() const override {
        return Element::Type::STRING;
    }

    Element Parse(const std::string& line) const override {
        return Element(line);
    }

    std::string ToString(const Element& e) const override {
        return e.ToString();
    }

    bool Equals(const Element& a, const Element& b) const override {
        return a == b;
    }

    std::vector<std::string> RuleNames() const override {
        return {
            "prefix order (x is prefix of y)",
            "lexicographic order",
            "subsequence order"
        };
    }

    Rules MakeRules(int ruleIndex) const override {
        if (ruleIndex == 0) return Rules::ForString(Rules::StringRule::PREFIX);
        if (ruleIndex == 1) return Rules::ForString(Rules::StringRule::LEX);
        return Rules::ForString(Rules::StringRule::SUBSEQ);
    }

};

#endif // AUTOLABA_STRING_HANDLER_H
