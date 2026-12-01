// verify: python portal/verify.py reports/to_submit/pc_0060E110.cpp --va 0x0060E110 --bin pc --match 'sub_0060E110' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0060E110
// unit: same source as xb 0x001F34A0 (sub_001F34A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0060E110 (0x001F34A0, 56 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0060E110
{
public:
    int sub_0060E110(int a1);
    char m_pad00[0x144];
    int m_Field144; // +0x144
    char m_pad148[0x8];
    int m_Field150; // +0x150
};

int Class_0060E110::sub_0060E110(int a1)
{
    int r_eax;

    r_eax = m_Field150;
    r_eax += 260;
    if (a1 >= 0) {
        if (a1 > *(int*)r_eax) goto L_22;
        m_Field144 = a1;
        return r_eax;
    }
L_22:
    r_eax = *(int*)r_eax;
    r_eax &= (a1 <= r_eax) - 1;
    m_Field144 = r_eax;
    return r_eax;
}
