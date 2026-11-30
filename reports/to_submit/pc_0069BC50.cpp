// verify: python portal/verify.py reports/to_submit/pc_0069BC50.cpp --va 0x0069BC50 --bin pc --match 'sub_0069BC50'
// bin: pc
// va: 0x0069BC50
// unit: byte twin of xb 0x0027F4D0 (sub_0027F4D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_00239EE0 (0x00239EE0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0069BC50 (0x0027F4D0, 25 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0076B310[];
extern "C" void __cdecl sub_006683F0(void);

class Class_0069BC50
{
public:
    Class_0069BC50* sub_0069BC50();
    int m_Field00; // +0x00
    char m_pad04[0x8];
    int m_Field0C; // +0x0C
};

Class_0069BC50* Class_0069BC50::sub_0069BC50()
{
    sub_006683F0();
    m_Field00 = (int)DAT_0076B310;
    m_Field0C = 0;
    return this;
}
