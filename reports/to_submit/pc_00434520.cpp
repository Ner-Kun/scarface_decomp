// verify: python portal/verify.py reports/to_submit/pc_00434520.cpp --va 0x00434520 --bin pc --match 'sub_00434520' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00434520
// what: Hands the distance from its position to a point to the object at +0x5C (when there is one and the global switch is on); 0 otherwise.
// how: twin
// unit: same source as xb 0x00021390 (xb_00021390): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" double sqrt(double);
#pragma intrinsic(sqrt)

namespace math {
struct Vector
{
    float x, y, z;
};
}

extern "C" bool DAT_007BD438;

// The object at +0x5C (no type information here): turns a distance into a value.
class Class_004348D0
{
public:
    float sub_004348D0(float distance);
};

// The owner (no type information here).
class Class_00434520
{
public:
    float sub_00434520(const math::Vector& point);

    char m_pad00[0x34];
    math::Vector m_Position;     // +0x34
    char m_pad40[0x1C];
    Class_004348D0* m_Field5C;   // +0x5C
};

float Class_00434520::sub_00434520(const math::Vector& point)
{
    if (m_Field5C && DAT_007BD438)
    {
        float dx = point.x - m_Position.x;
        float dy = point.y - m_Position.y;
        float dz = point.z - m_Position.z;
        return m_Field5C->sub_004348D0((float)sqrt(dx * dx + dy * dy + dz * dz));
    }
    return 0.0f;
}
