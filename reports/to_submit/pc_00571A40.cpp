// verify: python portal/verify.py reports/to_submit/pc_00571A40.cpp --va 0x00571A40 --bin pc --match 'sub_00571A40'
// bin: pc
// va: 0x00571A40
// unit: byte twin of xb 0x001636E0 (sub_001636E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00571A40 (0x001636E0, 26 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00571A40
{
public:
    int sub_00571A40();
    int m_Field00; // +0x00
};

int Class_00571A40::sub_00571A40()
{
    int t1;

    t1 = m_Field00;
    if (m_Field00 != 1) {
        if (t1 == 3) goto L_14;
        if (t1 == 4) goto L_14;
        return 0;
    }
L_14:
    return 1;
}
