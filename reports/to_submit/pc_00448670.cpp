// verify: python portal/verify.py reports/to_submit/pc_00448670.cpp --va 0x00448670 --bin pc --match 'sub_00448670'
// bin: pc
// va: 0x00448670
// unit: byte twin of xb 0x000D75A0 (sub_000D75A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0016D580 (Proto 0x0016D580), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00448670 (Proto 0x000D75A0, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00448670
{
public:
    bool sub_00448670(int a1);
    char m_pad00[0x4];
    int m_Field04; // +0x04
    int m_Field08; // +0x08
};

bool Class_00448670::sub_00448670(int a1)
{
    int t1;

    t1 = m_Field04;
    if ((unsigned int)m_Field04 < (unsigned int)m_Field08) {
        m_Field04 = t1 + 4;
        if (t1) {
            *(int*)t1 = *(int*)a1;
        }
        return true;
    }
    return false;
}
