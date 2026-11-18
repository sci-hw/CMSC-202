#include "Item.h"

Item::Item(string name = "", int healing = 0)
{
    m_name = name;
    m_healing = healing;
}

string Item::GetName() const
{
    return m_name;
}

int Item::GetHealing() const
{
    return m_healing;
}

ostream& operator<<(ostream& out, const Item& item)
{
    out << item.GetName();
    return out;
}