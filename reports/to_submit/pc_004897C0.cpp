// verify: python portal/verify.py reports/to_submit/pc_004897C0.cpp --va 0x004897C0 --bin pc --match 'sub_004897C0'
// bin: pc
// va: 0x004897C0
// unit: byte twin of xb 0x00068360 (sub_00068360): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004897C0 (0x00068360, 20 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00739AFC[];

class Class_004897C0
{
public:
    Class_004897C0* sub_004897C0();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
};

Class_004897C0* Class_004897C0::sub_004897C0()
{
    m_Field04 = 0;
    m_Field00 = (int)DAT_00739AFC;
    m_Field08 = 0;
    m_Field0C = 0;
    return this;
}
