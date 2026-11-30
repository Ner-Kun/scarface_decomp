// verify: python portal/verify.py reports/to_submit/pc_0060DEE0.cpp --va 0x0060DEE0 --bin pc --match 'sub_0060DEE0'
// bin: pc
// va: 0x0060DEE0
// unit: byte twin of xb 0x001F3270 (sub_001F3270): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0060DEE0 (0x001F3270, 53 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0060DEE0
{
public:
    int sub_0060DEE0(int a1);
    char m_pad00[0x138];
    int m_Field138; // +0x138
    char m_pad13C[0x14];
    int m_Field150; // +0x150
};

int Class_0060DEE0::sub_0060DEE0(int a1)
{
    int r_eax, r_edx;

    r_eax = m_Field150;
    if (r_eax) {
        r_eax = *(int*)(r_eax + 68);
    } else {
        r_eax = 0;
    }
    r_edx = a1;
    if (a1 >= 0) {
        if (a1 > r_eax) goto L_2C;
        m_Field138 = a1;
        return r_eax;
    }
    if (r_edx <= r_eax) {
        r_eax = 0;
    }
L_2C:
    m_Field138 = r_eax;
    return r_eax;
}
