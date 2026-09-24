#include <iostream>
using namespace std;

class Table
{
public:
    string GetName() {return m_name;}
    void SetName(string name) {m_name = name;}

    string GetMaterial() {return m_material;}
    void SetMaterial(string material) {m_material = material;}

    double GetLength() {return m_length;}
    void SetLength(int length) {m_length = length;}

    double GetWidth() {return m_width;}
    void SetWidth(double width) {m_width = width;}

private:
    string m_name;
    string m_material;
    double m_length;
    double m_width;
};