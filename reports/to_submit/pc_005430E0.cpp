// verify: python portal/verify.py reports/to_submit/pc_005430E0.cpp --va 0x005430E0 --bin pc --match 'sub_005430E0'
// bin: pc
// va: 0x005430E0
// unit: byte twin of xb 0x001348F0 (sub_001348F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00119400 (Proto 0x00119400), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005430E0 (Proto 0x001348F0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00745708[];

class Class_005430E0
{
public:
    Class_005430E0* sub_005430E0(bool a1, bool a2);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    char m_pad08[0x4];
    bool m_Field0C; // +0x0C
    bool m_Field0D; // +0x0D
};

Class_005430E0* Class_005430E0::sub_005430E0(bool a1, bool a2)
{
    m_Field04 = 22;
    m_Field00 = (int)DAT_00745708;
    m_Field0C = a1;
    m_Field0D = a2;
    return this;
}
