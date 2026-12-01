// verify: python portal/verify.py reports/to_submit/pc_0043E8D0.cpp --va 0x0043E8D0 --bin pc --match 'sub_0043E8D0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0043E8D0
// unit: same source as xb 0x000CC3D0 (sub_000CC3D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0043E8D0 (0x000CC3D0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0043E8D0
{
public:
    int sub_0043E8D0();
    char m_pad00[0x14C];
    bool m_Field14C; // +0x14C
    bool m_Field14D; // +0x14D
};

int Class_0043E8D0::sub_0043E8D0()
{
    if (!m_Field14C) {
        if (m_Field14D) goto L_17;
        return 0;
    }
L_17:
    return 1;
}
