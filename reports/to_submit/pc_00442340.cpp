// verify: python portal/verify.py reports/to_submit/pc_00442340.cpp --va 0x00442340 --bin pc --match 'sub_00442340'
// bin: pc
// va: 0x00442340
// unit: byte twin of xb 0x000297B0 (sub_000297B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00442340 (0x000297B0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00736858[];

class Class_00442340
{
public:
    Class_00442340* sub_00442340(int a1);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
};

Class_00442340* Class_00442340::sub_00442340(int a1)
{
    m_Field00 = (int)DAT_00736858;
    m_Field0C = 0;
    m_Field04 = a1;
    m_Field08 = *(short*)(a1 + 56);
    return this;
}
