// verify: python portal/verify.py reports/to_submit/pc_005DAE00.cpp --va 0x005DAE00 --bin pc --match 'sub_005DAE00'
// bin: pc
// va: 0x005DAE00
// what: Stores two numbers in an object.
// how: twin
// unit: same source as xb 0x001C4640 (sub_001C4640): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (symcov hint: EARS::Modules::Attitude::SetBrowTilt) (the xb match), carried over by port_twins.py

// sub_005DAE00 (0x001C4640, 25 bytes)

class Class_005DAE00
{
public:
    void sub_005DAE00(float a1, float a2);

    char m_pad00[0x2C];
    float m_Field2C; // +0x2C
    float m_Field30; // +0x30
};

// Sets both values.
void Class_005DAE00::sub_005DAE00(float a1, float a2)
{
    m_Field2C = a1;
    m_Field30 = a2;
}
