// verify: python portal/verify.py reports/to_submit/pc_0056EF80.cpp --va 0x0056EF80 --bin pc --match 'sub_0056EF80'
// bin: pc
// va: 0x0056EF80
// unit: byte twin of xb 0x00160BD0 (sub_00160BD0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001459E0 (Proto 0x001459E0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0056EF80 (Proto 0x00160BD0, 40 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007479AC[];

class Class_0056EF80
{
public:
    Class_0056EF80* sub_0056EF80(int a1, int a2);
    void sub_00442A90(int, int);
    int m_Field00; // +0x00
    char m_pad04[0x2C];
    int m_Field30; // +0x30
    bool m_Field34; // +0x34
};

Class_0056EF80* Class_0056EF80::sub_0056EF80(int a1, int a2)
{
    sub_00442A90(a1, a2);
    m_Field30 = 0;
    m_Field34 = false;
    m_Field00 = (int)DAT_007479AC;
    return this;
}
