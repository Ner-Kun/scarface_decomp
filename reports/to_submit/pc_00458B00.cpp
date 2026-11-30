// verify: python portal/verify.py reports/to_submit/pc_00458B00.cpp --va 0x00458B00 --bin pc --match 'sub_00458B00'
// bin: pc
// va: 0x00458B00
// unit: byte twin of xb 0x0003EC00 (sub_0003EC00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00458B00 (0x0003EC00, 25 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00458B00
{
public:
    bool sub_00458B00();
    char m_pad00[0x14];
    bool m_Field14; // +0x14
};

bool Class_00458B00::sub_00458B00()
{
    bool t1;

    t1 = m_Field14;
    if (m_Field14 != 2) {
        if (t1 == 4) goto L_16;
        if (t1 == 5) goto L_16;
        if (t1 == 6) goto L_16;
        return false;
    }
L_16:
    return true;
}
