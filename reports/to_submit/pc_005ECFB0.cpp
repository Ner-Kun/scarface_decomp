// verify: python portal/verify.py reports/to_submit/pc_005ECFB0.cpp --va 0x005ECFB0 --bin pc --match 'sub_005ECFB0'
// bin: pc
// va: 0x005ECFB0
// what: Stores one number in an object.
// how: twin
// unit: same source as xb 0x001D3C70 (sub_001D3C70): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (symcov hint: UIBarMeter::SetShrinkRate(float)) (the xb match), carried over by port_twins.py

// sub_005ECFB0 (0x001D3C70, 17 bytes)

class Class_005ECFB0
{
public:
    void sub_005ECFB0(float value);

    char m_pad00[0xEC];
    float m_FieldEC; // +0xEC
};

// Sets the value.
void Class_005ECFB0::sub_005ECFB0(float value)
{
    m_FieldEC = value;
}
