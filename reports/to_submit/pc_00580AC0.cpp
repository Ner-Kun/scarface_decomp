// verify: python portal/verify.py reports/to_submit/pc_00580AC0.cpp --va 0x00580AC0 --bin pc --match 'sub_00580AC0'
// bin: pc
// va: 0x00580AC0
// unit: byte twin of xb 0x00171D70 (sub_00171D70): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00580AC0 (0x00171D70, 24 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00580AC0
{
public:
    bool sub_00580AC0();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
};

bool Class_00580AC0::sub_00580AC0()
{
    int t1;

    if (m_Field00) {
        t1 = m_Field04;
        if (m_Field04 != 6) {
            if (t1 != 7) goto L_15;
        }
        return true;
    }
L_15:
    return false;
}
