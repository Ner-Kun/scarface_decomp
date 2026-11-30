// verify: python portal/verify.py reports/to_submit/pc_0060D310.cpp --va 0x0060D310 --bin pc --match 'sub_0060D310'
// bin: pc
// va: 0x0060D310
// unit: byte twin of xb 0x001F2790 (sub_001F2790): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_001EC600 (0x001EC600), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0060D310 (0x001F2790, 42 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0075E3D4[];
extern "C" char DAT_0075E3F4[];

class Class_0060D310
{
public:
    Class_0060D310* sub_0060D310(int a1, int a2);
    void sub_0060E810(int, int);
    int m_Field00; // +0x00
    char m_pad04[0xA4];
    int m_FieldA8; // +0xA8
};

Class_0060D310* Class_0060D310::sub_0060D310(int a1, int a2)
{
    sub_0060E810(a1, a2);
    m_Field00 = (int)DAT_0075E3F4;
    m_FieldA8 = (int)DAT_0075E3D4;
    return this;
}
