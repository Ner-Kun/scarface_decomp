// verify: python portal/verify.py reports/to_submit/pc_0051B950.cpp --va 0x0051B950 --bin pc --match 'sub_0051B950' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0051B950
// unit: same source as xb 0x00112160 (sub_00112160): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0051B950 (0x00112160, 58 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0051B950
{
public:
    void sub_0051B950(int a1, int a2);
    char m_pad00[0x14];
    int m_Field14; // +0x14
    char m_pad18[0xC];
    bool m_Field24; // +0x24
};

void Class_0051B950::sub_0051B950(int a1, int a2)
{
    int t1;

    t1 = m_Field14 + ((((((unsigned int)*(int*)(a1 + 116)) >> 4) & 127) + (((((unsigned int)*(int*)(a1 + 116)) >> 4) & 127) * 2)) * 4);
    if (*(int*)(m_Field14 + ((((((unsigned int)*(int*)(a1 + 116)) >> 4) & 127) + (((((unsigned int)*(int*)(a1 + 116)) >> 4) & 127) * 2)) * 4) + 4) == *(int*)(a2 + 16)) {
        if (!*(int*)(t1 + 4)) goto L_36;
        *(int*)(t1 + 4) = 0;
        *(bool*)(t1 + 8) = false;
        m_Field24 = true;
    }
L_36:
    ;
}
