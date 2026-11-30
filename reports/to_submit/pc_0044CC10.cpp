// verify: python portal/verify.py reports/to_submit/pc_0044CC10.cpp --va 0x0044CC10 --bin pc --match 'sub_0044CC10'
// bin: pc
// va: 0x0044CC10
// unit: byte twin of xb 0x000336F0 (sub_000336F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0044CC10 (0x000336F0, 12 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0044CC10
{
public:
    Class_0044CC10* sub_0044CC10();
    char m_pad00[0xC];
    int m_Field0C; // +0x0C
    unsigned short m_Field10; // +0x10
};

Class_0044CC10* Class_0044CC10::sub_0044CC10()
{
    m_Field0C = 0;
    m_Field10 = 0;
    return this;
}
