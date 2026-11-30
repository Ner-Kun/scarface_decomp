// verify: python portal/verify.py reports/to_submit/pc_0051F8E0.cpp --va 0x0051F8E0 --bin pc --match 'sub_0051F8E0'
// bin: pc
// va: 0x0051F8E0
// unit: byte twin of xb 0x00116670 (sub_00116670): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0051F8E0 (0x00116670, 15 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0051F8E0
{
public:
    int sub_0051F8E0();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    char m_pad08[0x79];
    bool m_Field81; // +0x81
};

int Class_0051F8E0::sub_0051F8E0()
{
    int r_eax;

    r_eax = m_Field00;
    if (r_eax != m_Field04) {
        m_Field81 = false;
    }
    return r_eax;
}
