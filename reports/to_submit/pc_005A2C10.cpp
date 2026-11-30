// verify: python portal/verify.py reports/to_submit/pc_005A2C10.cpp --va 0x005A2C10 --bin pc --match 'sub_005A2C10'
// bin: pc
// va: 0x005A2C10
// unit: byte twin of xb 0x0018F800 (sub_0018F800): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005A2C10 (0x0018F800, 12 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_005A2C10
{
public:
    void sub_005A2C10(int a1);
    char m_pad00[0x44];
    unsigned short m_Field44; // +0x44
};

void Class_005A2C10::sub_005A2C10(int a1)
{
    m_Field44 = (unsigned short)a1;
}
