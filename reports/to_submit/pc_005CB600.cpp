// verify: python portal/verify.py reports/to_submit/pc_005CB600.cpp --va 0x005CB600 --bin pc --match 'sub_005CB600'
// bin: pc
// va: 0x005CB600
// unit: byte twin of xb 0x0019DF10 (sub_0019DF10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005CB600 (0x0019DF10, 17 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_005CB600
{
public:
    void sub_005CB600();
    char m_pad00[0x11C];
    bool m_Field11C; // +0x11C
    char m_pad11D[0x1F];
    int m_Field13C; // +0x13C
};

void Class_005CB600::sub_005CB600()
{
    if (m_Field13C >= 6) {
        m_Field11C = true;
    }
}
