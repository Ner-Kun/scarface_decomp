// verify: python portal/verify.py reports/to_submit/pc_005E2ED0.cpp --va 0x005E2ED0 --bin pc --match 'sub_005E2ED0'
// bin: pc
// va: 0x005E2ED0
// unit: byte twin of xb 0x001CB430 (sub_001CB430): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_0019A600 (0x0019A600), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005E2ED0 (0x001CB430, 39 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007582E4[];
extern "C" char DAT_007582FC[];

class Class_005E2ED0
{
public:
    Class_005E2ED0* sub_005E2ED0(int a1, int a2);
    void sub_005E1B50(int, int);
    int m_Field00; // +0x00
    char m_pad04[0x60];
    int m_Field64; // +0x64
};

Class_005E2ED0* Class_005E2ED0::sub_005E2ED0(int a1, int a2)
{
    sub_005E1B50(a1, a2);
    m_Field00 = (int)DAT_007582FC;
    m_Field64 = (int)DAT_007582E4;
    return this;
}
