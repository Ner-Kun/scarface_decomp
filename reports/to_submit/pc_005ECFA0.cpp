// verify: python portal/verify.py reports/to_submit/pc_005ECFA0.cpp --va 0x005ECFA0 --bin pc --match 'sub_005ECFA0'
// bin: pc
// va: 0x005ECFA0
// what: Stores one number in an object.
// how: twin
// unit: same source as xb 0x001D3C50 (sub_001D3C50): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (symcov hint: UIBarMeter::SetGrowBarLevel(float)) (the xb match), carried over by port_twins.py

// sub_005ECFA0 (0x001D3C50, 17 bytes)

class Class_005ECFA0
{
public:
    void sub_005ECFA0(float value);

    char m_pad00[0xE8];
    float m_FieldE8; // +0xE8
};

// Sets the value.
void Class_005ECFA0::sub_005ECFA0(float value)
{
    m_FieldE8 = value;
}
