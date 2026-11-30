// verify: python portal/verify.py reports/to_submit/pc_004382E0.cpp --va 0x004382E0 --bin pc --match 'sub_004382E0'
// bin: pc
// va: 0x004382E0
// unit: byte twin of xb 0x00023380 (sub_00023380): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_00023220 (0x00023220), which was matched first;
// its addresses and names were swapped for this function's.
// sub_004382E0 (0x00023380, 55 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00735914[];

class Class_004382E0
{
public:
    Class_004382E0* sub_004382E0(bool a1, int a2, int a3, int a4);
    void sub_00443D40(int, int, int);
    int m_Field00; // +0x00
    char m_pad04[0x1C];
    int m_Field20; // +0x20
    bool m_Field24; // +0x24
    char m_pad25[0x3];
    int m_Field28; // +0x28
};

Class_004382E0* Class_004382E0::sub_004382E0(bool a1, int a2, int a3, int a4)
{
    sub_00443D40(1, a3, a4);
    m_Field20 = a2;
    m_Field24 = true;
    *(bool*)(a2 + 17) = a1;
    m_Field28 = a2;
    m_Field00 = (int)DAT_00735914;
    return this;
}
