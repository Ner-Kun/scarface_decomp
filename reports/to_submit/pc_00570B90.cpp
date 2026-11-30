// verify: python portal/verify.py reports/to_submit/pc_00570B90.cpp --va 0x00570B90 --bin pc --match 'sub_00570B90'
// bin: pc
// va: 0x00570B90
// unit: byte twin of xb 0x001625F0 (sub_001625F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00570B90 (0x001625F0, 25 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00570B90
{
public:
    int sub_00570B90();
    char m_pad00[0xB0];
    int m_FieldB0; // +0xB0
};

int Class_00570B90::sub_00570B90()
{
    int t1;

    t1 = m_FieldB0;
    if (m_FieldB0 != 2) {
        if (t1 == 3) goto L_13;
        return 0;
    }
L_13:
    return 1;
}
