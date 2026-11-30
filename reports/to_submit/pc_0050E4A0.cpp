// verify: python portal/verify.py reports/to_submit/pc_0050E4A0.cpp --va 0x0050E4A0 --bin pc --match 'sub_0050E4A0'
// bin: pc
// va: 0x0050E4A0
// unit: byte twin of xb 0x00105D00 (sub_00105D00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000EF590 (Proto 0x000EF590), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0050E4A0 (Proto 0x00105D00, 40 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0073F34C[];

class Class_0050E4A0
{
public:
    Class_0050E4A0* sub_0050E4A0(int a1, int a2);
    void sub_0050F440(int, int);
    int m_Field00; // +0x00
    char m_pad04[0x48];
    int m_Field4C; // +0x4C
    int m_Field50; // +0x50
};

Class_0050E4A0* Class_0050E4A0::sub_0050E4A0(int a1, int a2)
{
    sub_0050F440(a1, a2);
    m_Field4C = 0;
    m_Field50 = 0;
    m_Field00 = (int)DAT_0073F34C;
    return this;
}
