// verify: python portal/verify.py reports/to_submit/pc_0065AE00.cpp --va 0x0065AE00 --bin pc --match 'sub_0065AE00'
// bin: pc
// va: 0x0065AE00
// unit: byte twin of xb 0x000B8760 (sub_000B8760): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0065AE00 (0x000B8760, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0065AE00
{
public:
    int sub_0065AE00(int a1);
    char m_pad00[0x80];
    int m_Field80; // +0x80
};

int Class_0065AE00::sub_0065AE00(int a1)
{
    m_Field80 = a1;
    return a1;
}
