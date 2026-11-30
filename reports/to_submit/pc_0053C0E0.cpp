// verify: python portal/verify.py reports/to_submit/pc_0053C0E0.cpp --va 0x0053C0E0 --bin pc --match 'sub_0053C0E0'
// bin: pc
// va: 0x0053C0E0
// unit: byte twin of xb 0x0012E5E0 (sub_0012E5E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001126F0 (Proto 0x001126F0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0053C0E0 (Proto 0x0012E5E0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007450E4[];

class Class_0053C0E0
{
public:
    Class_0053C0E0* sub_0053C0E0(int a1, bool a2);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    bool m_Field0C; // +0x0C
};

Class_0053C0E0* Class_0053C0E0::sub_0053C0E0(int a1, bool a2)
{
    m_Field04 = 3;
    m_Field00 = (int)DAT_007450E4;
    m_Field08 = a1;
    m_Field0C = a2;
    return this;
}
