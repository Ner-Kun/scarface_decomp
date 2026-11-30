// verify: python portal/verify.py reports/to_submit/pc_004493D0.cpp --va 0x004493D0 --bin pc --match 'sub_004493D0'
// bin: pc
// va: 0x004493D0
// unit: byte twin of xb 0x0002F900 (sub_0002F900): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004493D0 (0x0002F900, 24 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004493D0
{
public:
    int sub_004493D0(int a1);
    unsigned short m_Field00; // +0x00
    char m_pad02[0x2];
    int m_Field04; // +0x04
};

int Class_004493D0::sub_004493D0(int a1)
{
    if (a1 == m_Field04) {
        m_Field04 = 0;
        m_Field00 = 0;
    }
    return a1;
}
