#include "rectangle.h"

void Rectangle::SetSides(double height, double width)
{
    if(height <= 0)
    {
        m_height = 1;
    }
    else
    {
        m_height = height; 
    }
    m_width = width;
    
}
double Rectangle::Area()
{
    return m_height * m_width;
}
double Rectangle::Perimeter()
{
    return ((2 * m_height) +  (2 * m_width));
}
bool Rectangle::IsSquare()
{
    return m_height == m_width;
}
void Rectangle::Rotate()
{
    double temp = m_height;
    m_height = m_width;
    m_width = temp;
}