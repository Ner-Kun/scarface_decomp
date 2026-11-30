// verify: python portal/verify.py reports/to_submit/pc_00436700.cpp --va 0x00436700 --bin pc --match 'sub_00436700'
// bin: pc
// va: 0x00436700
// unit: byte twin of xb 0x000EA4A0 (sub_000EA4A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00436700 (0x000EA4A0, 10 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00436700
{
public:
    int sub_00436700(int a1);
    char m_pad00[0x3C];
    int m_Field3C; // +0x3C
};

int Class_00436700::sub_00436700(int a1)
{
    m_Field3C = a1;
    return a1;
}
