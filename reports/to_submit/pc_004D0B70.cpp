// verify: python portal/verify.py reports/to_submit/pc_004D0B70.cpp --va 0x004D0B70 --bin pc --match 'sub_004D0B70'
// bin: pc
// va: 0x004D0B70
// what: Stores one number in an object.
// how: twin
// unit: same source as xb 0x000AB430 (sub_000AB430): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (symcov hint: Projectile::SetGravity(float)) (the xb match), carried over by port_twins.py

// sub_004D0B70 (0x000AB430, 17 bytes)

class Class_004D0B70
{
public:
    void sub_004D0B70(float value);

    char m_pad00[0x1B0];
    float m_Field1B0; // +0x1B0
};

// Sets the value.
void Class_004D0B70::sub_004D0B70(float value)
{
    m_Field1B0 = value;
}
