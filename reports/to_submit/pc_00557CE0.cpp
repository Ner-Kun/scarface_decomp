// verify: python portal/verify.py reports/to_submit/pc_00557CE0.cpp --va 0x00557CE0 --bin pc --match 'sub_00557CE0'
// bin: pc
// va: 0x00557CE0
// unit: byte twin of xb 0x00149740 (sub_00149740): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00557CE0 (0x00149740, 22 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00557CE0
{
public:
    int sub_00557CE0(int a1);
    char m_pad00[0x54];
    int m_Field54; // +0x54
    int m_Field58; // +0x58
};

int Class_00557CE0::sub_00557CE0(int a1)
{
    m_Field58 = a1;
    if (m_Field54 == a1) {
        m_Field54 = 5;
    }
    return a1;
}
