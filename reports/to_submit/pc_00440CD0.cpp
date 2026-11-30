// verify: python portal/verify.py reports/to_submit/pc_00440CD0.cpp --va 0x00440CD0 --bin pc --match 'sub_00440CD0'
// bin: pc
// va: 0x00440CD0
// unit: byte twin of xb 0x000CE530 (sub_000CE530): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00440CD0 (0x000CE530, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007365FC[];

class Class_00440CD0
{
public:
    Class_00440CD0* sub_00440CD0();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
};

Class_00440CD0* Class_00440CD0::sub_00440CD0()
{
    m_Field04 = 0;
    m_Field08 = 0x8800114;
    m_Field0C = 0;
    m_Field10 = 0;
    m_Field00 = (int)DAT_007365FC;
    return this;
}
