// verify: python portal/verify.py reports/to_submit/pc_004E87E0.cpp --va 0x004E87E0 --bin pc --match 'sub_004E87E0'
// bin: pc
// va: 0x004E87E0
// unit: byte twin of xb 0x00224050 (sub_00224050): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004E87E0 (0x00224050, 21 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004E87E0
{
public:
    int sub_004E87E0(int a1, int a2);
    char m_pad00[0x20];
    int m_Field20; // +0x20
    int m_Field24; // +0x24
    bool m_Field28; // +0x28
};

int Class_004E87E0::sub_004E87E0(int a1, int a2)
{
    m_Field28 = true;
    m_Field20 = a1;
    m_Field24 = a2;
    return a1;
}
