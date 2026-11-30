// verify: python portal/verify.py reports/to_submit/pc_004D08B0.cpp --va 0x004D08B0 --bin pc --match 'sub_004D08B0'
// bin: pc
// va: 0x004D08B0
// unit: byte twin of xb 0x000AB130 (sub_000AB130): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004D08B0 (0x000AB130, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004D08B0
{
public:
    int sub_004D08B0(int a1);
    char m_pad00[0x584];
    int m_Field584; // +0x584
};

int Class_004D08B0::sub_004D08B0(int a1)
{
    m_Field584 = a1;
    return a1;
}
