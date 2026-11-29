// verify: python portal/verify.py reports/to_submit/xb_00021390.cpp --va 0x00021390 --bin xb --match 'sub_00021390'
// bin: xb
// va: 0x00021390
// what: Hands the distance from its position to a point to the object at +0x5C (when there is one and the global switch is on); 0 otherwise.
// unit: game-side (0x021390)
// tool: Claude Opus 5.5 (from the bytes)

extern "C" double sqrt(double);
#pragma intrinsic(sqrt)

namespace math {
struct Vector
{
    float x, y, z;
};
}

extern "C" bool DAT_0041A080;

// The object at +0x5C (no type information here): turns a distance into a value.
class Class_00021710
{
public:
    float sub_00021710(float distance);
};

// The owner (no type information here).
class Class_00021390
{
public:
    float sub_00021390(const math::Vector& point);

    char m_pad00[0x34];
    math::Vector m_Position;     // +0x34
    char m_pad40[0x1C];
    Class_00021710* m_Field5C;   // +0x5C
};

float Class_00021390::sub_00021390(const math::Vector& point)
{
    if (m_Field5C && DAT_0041A080)
    {
        float dx = point.x - m_Position.x;
        float dy = point.y - m_Position.y;
        float dz = point.z - m_Position.z;
        return m_Field5C->sub_00021710((float)sqrt(dx * dx + dy * dy + dz * dz));
    }
    return 0.0f;
}
