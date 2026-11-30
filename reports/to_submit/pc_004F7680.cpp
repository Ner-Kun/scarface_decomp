// verify: python portal/verify.py reports/to_submit/pc_004F7680.cpp --va 0x004F7680 --bin pc --match 'sub_004F7680'
// bin: pc
// va: 0x004F7680
// unit: byte twin of xb 0x00232EF0 (sub_00232EF0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004F7680 (0x00232EF0, 18 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004F7680
{
public:
    bool sub_004F7680();
    char m_pad00[0x10];
    int m_Field10; // +0x10
};

bool Class_004F7680::sub_004F7680()
{
    int t1;

    t1 = m_Field10;
    if (m_Field10) {
        if (t1 == 6) goto L_0F;
        return false;
    }
L_0F:
    return true;
}
