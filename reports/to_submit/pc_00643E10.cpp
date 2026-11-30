// verify: python portal/verify.py reports/to_submit/pc_00643E10.cpp --va 0x00643E10 --bin pc --match 'sub_00643E10'
// bin: pc
// va: 0x00643E10
// unit: byte twin of xb 0x0023E6E0 (sub_0023E6E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001FBFB0 (Proto 0x001FBFB0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00643E10 (Proto 0x0023E6E0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00766364[];
extern "C" void __cdecl sub_006683F0(void);

class Class_00643E10
{
public:
    Class_00643E10* sub_00643E10();
    int m_Field00; // +0x00
    char m_pad04[0x8];
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
};

Class_00643E10* Class_00643E10::sub_00643E10()
{
    sub_006683F0();
    m_Field00 = (int)DAT_00766364;
    m_Field0C = 0;
    m_Field10 = -0x40800000;
    return this;
}
