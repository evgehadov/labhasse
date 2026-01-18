#ifndef AUTOLABA_TYPE_HANDLER_H
#define AUTOLABA_TYPE_HANDLER_H

#include <string>
#include <vector>

#include "Element.h"
#include "Rules.h"

// Описание "типа данных" для проекта.
// Идея: main.cpp НЕ знает про конкретные типы (int/string/set),
// он работает через этот интерфейс.
class TypeHandler {
public:
    virtual ~TypeHandler() = default;

    // Как тип будет называться в меню (например "INT", "STRING", "SET_INT")
    virtual std::string TypeName() const = 0;

    // Какой Element::Type соответствует этому типу
    virtual Element::Type ElementType() const = 0;

    // Парсинг одной строки в Element этого типа
    virtual Element Parse(const std::string& line) const = 0;

    // Печать элемента (можно временно просто e.ToString(), но пусть будет тут)
    virtual std::string ToString(const Element& e) const = 0;

    // Проверка равенства (для удаления дубликатов)
    virtual bool Equals(const Element& a, const Element& b) const = 0;

    // Какие правила доступны для этого типа (строчки для меню)
    virtual std::vector<std::string> RuleNames() const = 0;

    // Создать объект Rules для выбранного правила (по индексу из RuleNames)
    virtual Rules MakeRules(int ruleIndex) const = 0;
};

#endif // AUTOLABA_TYPE_HANDLER_H
