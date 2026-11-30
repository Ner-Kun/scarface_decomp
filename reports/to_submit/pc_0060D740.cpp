// verify: python portal/verify.py reports/to_submit/pc_0060D740.cpp --va 0x0060D740 --bin pc --match 'sub_0060D740'
// bin: pc
// va: 0x0060D740
// unit: byte twin of xb 0x001F2B10 (sub_001F2B10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0060D740 (0x001F2B10, 44 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0060D740
{
public:
    int sub_0060D740();
    char m_pad00[0x138];
    int m_Field138; // +0x138
    int m_Field13C; // +0x13C
    char m_pad140[0x8];
    int m_Field148; // +0x148
    char m_pad14C[0x4];
    int m_Field150; // +0x150
};

int Class_0060D740::sub_0060D740()
{
    int r_eax;

    r_eax = m_Field150;
    if (r_eax) {
        r_eax = *(int*)(r_eax + 68);
    } else {
        r_eax = 0;
    }
    m_Field138 = r_eax;
    m_Field13C = 999;
    m_Field148 = 100;
    return r_eax;
}
