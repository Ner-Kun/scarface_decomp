// verify: python portal/verify.py reports/to_submit/pc_00554A60.cpp --va 0x00554A60 --bin pc --match 'sub_00554A60'
// bin: pc
// va: 0x00554A60
// unit: byte twin of xb 0x00146420 (sub_00146420): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00554A60 (0x00146420, 26 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00554A60
{
public:
    int sub_00554A60(int a1);
    char m_pad00[0x74];
    int m_Field74; // +0x74
    int m_Field78; // +0x78
    bool m_Field7C; // +0x7C
};

int Class_00554A60::sub_00554A60(int a1)
{
    m_Field78 = a1;
    m_Field7C = false;
    if (m_Field74 == a1) {
        m_Field74 = 8;
    }
    return a1;
}
