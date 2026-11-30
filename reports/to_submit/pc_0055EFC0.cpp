// verify: python portal/verify.py reports/to_submit/pc_0055EFC0.cpp --va 0x0055EFC0 --bin pc --match 'sub_0055EFC0'
// bin: pc
// va: 0x0055EFC0
// unit: byte twin of xb 0x0014FF60 (sub_0014FF60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0055EFC0 (0x0014FF60, 23 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0055EFC0
{
public:
    int sub_0055EFC0(int a1, int a2);
    char m_pad00[0xEC];
    int m_FieldEC; // +0xEC
    int m_FieldF0; // +0xF0
};

int Class_0055EFC0::sub_0055EFC0(int a1, int a2)
{
    m_FieldEC = a1;
    m_FieldF0 = a2;
    return a1;
}
