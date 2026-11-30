// verify: python portal/verify.py reports/to_submit/pc_004021A0.cpp --va 0x004021A0 --bin pc --match 'sub_004021A0'
// bin: pc
// va: 0x004021A0
// unit: byte twin of xb 0x000CF810 (sub_000CF810): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004021A0 (0x000CF810, 12 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004021A0
{
public:
    int sub_004021A0();
    char m_pad00[0x178];
    int m_Field178; // +0x178
};

int Class_004021A0::sub_004021A0()
{
    return *(int*)*(int*)(m_Field178 + 12);
}
