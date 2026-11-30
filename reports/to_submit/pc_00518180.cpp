// verify: python portal/verify.py reports/to_submit/pc_00518180.cpp --va 0x00518180 --bin pc --match 'sub_00518180'
// bin: pc
// va: 0x00518180
// unit: byte twin of xb 0x0010EFD0 (sub_0010EFD0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000F7AD0 (Proto 0x000F7AD0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00518180 (Proto 0x0010EFD0, 57 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00740E9C[];
extern "C" char sub_0001D4C0[];

class Class_00518180
{
public:
    Class_00518180* sub_00518180(int a1, int a2);
    void sub_00442A90(int, int);
    int m_Field00; // +0x00
    char m_pad04[0x2C];
    int m_Field30; // +0x30
    int m_Field34; // +0x34
    int m_Field38; // +0x38
    bool m_Field3C; // +0x3C
};

Class_00518180* Class_00518180::sub_00518180(int a1, int a2)
{
    sub_00442A90(a1, a2);
    m_Field00 = (int)DAT_00740E9C;
    m_Field30 = 1;
    m_Field34 = 60000;
    m_Field38 = (int)sub_0001D4C0;
    m_Field3C = false;
    return this;
}
