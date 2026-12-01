// verify: python portal/verify.py reports/to_submit/pc_0051A3D0.cpp --va 0x0051A3D0 --bin pc --match 'sub_0051A3D0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0051A3D0
// unit: same source as xb 0x001112C0 (sub_001112C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0051A3D0 (0x001112C0, 12 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0051A3D0
{
public:
    void sub_0051A3D0();
    int m_Field00; // +0x00
};

void Class_0051A3D0::sub_0051A3D0()
{
    bool t1;

    t1 = !m_Field00;
    m_Field00 = !m_Field00;
}
