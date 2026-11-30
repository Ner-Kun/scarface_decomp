// verify: python portal/verify.py reports/to_submit/pc_0054BFA0.cpp --va 0x0054BFA0 --bin pc --match 'sub_0054BFA0'
// bin: pc
// va: 0x0054BFA0
// unit: byte twin of xb 0x0013CF50 (sub_0013CF50): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0054BFA0 (0x0013CF50, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0054BFA0
{
public:
    int sub_0054BFA0();
    char m_pad00[0x64];
    int m_Field64; // +0x64
    int m_Field68; // +0x68
};

int Class_0054BFA0::sub_0054BFA0()
{
    int r_eax, r_edx;

    r_edx = m_Field64;
    r_eax = 4;
    if (r_edx == m_Field68) {
        r_eax = 6;
        return r_eax;
    }
    if (r_edx == 1) {
        r_eax = 5;
    }
    return r_eax;
}
