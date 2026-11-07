#include "Ride.h"

Ride::Ride()
{
    m_name = "";
    m_minHeight = 0;
    m_duration = 0;

}

Ride::Ride(string name, int minHeight, int duration, RideStatus status)
{
    m_name = name;
    minHeight = minHeight;
    m_duration = duration;
    m_status = status;
}

