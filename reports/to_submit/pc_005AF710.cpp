// verify: python portal/verify.py reports/to_submit/pc_005AF710.cpp --va 0x005AF710 --bin pc --match 'sub_005AF710'
// bin: pc
// va: 0x005AF710
// unit: byte twin of xb 0x001ACE00 (sub_001ACE00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_000217F0 (0x000217F0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005AF710 (0x001ACE00, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0074F914[];
extern "C" void __cdecl sub_00445550(void);

class Class_005AF710
{
public:
    void sub_005AF710();
    int m_Field00; // +0x00
};

void Class_005AF710::sub_005AF710()
{
    m_Field00 = (int)DAT_0074F914;
    sub_00445550();
}
