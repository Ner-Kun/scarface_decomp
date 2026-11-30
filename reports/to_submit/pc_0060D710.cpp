// verify: python portal/verify.py reports/to_submit/pc_0060D710.cpp --va 0x0060D710 --bin pc --match 'sub_0060D710'
// bin: pc
// va: 0x0060D710
// unit: byte twin of xb 0x001F2AE0 (sub_001F2AE0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0060D710 (0x001F2AE0, 16 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0060D710
{
public:
    int sub_0060D710();
    char m_pad00[0x150];
    int m_Field150; // +0x150
};

int Class_0060D710::sub_0060D710()
{
    int r_eax, t1;

    r_eax = 0;
    t1 = m_Field150;
    if (m_Field150) {
        r_eax = *(int*)(t1 + 36);
    }
    return r_eax;
}
