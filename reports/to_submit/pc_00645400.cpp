// verify: python portal/verify.py reports/to_submit/pc_00645400.cpp --va 0x00645400 --bin pc --match 'sub_00645400'
// bin: pc
// va: 0x00645400
// unit: same source as xb 0x0023A880 (sub_0023A880): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_00185980 (0x00185980), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00645400 (0x0023A880, 26 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007666AC[];
extern "C" void __cdecl sub_00643E10(void);

class Class_00645400
{
public:
    Class_00645400* sub_00645400();
    int m_Field00; // +0x00
    char m_pad04[0x10];
    bool m_Field14; // +0x14
    char m_pad15[0x3F];
    bool m_Field54; // +0x54
};

Class_00645400* Class_00645400::sub_00645400()
{
    sub_00643E10();
    m_Field14 = false;
    m_Field54 = false;
    m_Field00 = (int)DAT_007666AC;
    return this;
}
