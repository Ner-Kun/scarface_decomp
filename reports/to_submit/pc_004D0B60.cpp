// verify: python portal/verify.py reports/to_submit/pc_004D0B60.cpp --va 0x004D0B60 --bin pc --match 'sub_004D0B60'
// bin: pc
// va: 0x004D0B60
// what: Stores one number in an object.
// how: twin
// unit: same source as xb 0x000AB410 (sub_000AB410): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (symcov hint: Projectile::SetSplashDamageValue(float)) (the xb match), carried over by port_twins.py

// sub_004D0B60 (0x000AB410, 17 bytes)

class Class_004D0B60
{
public:
    void sub_004D0B60(float value);

    char m_pad00[0x1AC];
    float m_Field1AC; // +0x1AC
};

// Sets the value.
void Class_004D0B60::sub_004D0B60(float value)
{
    m_Field1AC = value;
}
