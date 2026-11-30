// verify: python portal/verify.py reports/to_submit/pc_00448A00.cpp --va 0x00448A00 --bin pc --match 'sub_00448A00'
// bin: pc
// va: 0x00448A00
// unit: byte twin of xb 0x0002F090 (sub_0002F090): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00448A00 (0x0002F090, 37 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __stdcall sub_004486A0(int);

class Class_00448A00
{
public:
    void sub_00448A00(int a1);
    char m_pad00[0x24];
    int m_Field24; // +0x24
    int m_Field28; // +0x28
};

void Class_00448A00::sub_00448A00(int a1)
{
    int t1, t2;

    t1 = sub_004486A0(a1);
    t2 = m_Field24;
    if ((unsigned int)m_Field24 < (unsigned int)m_Field28) {
        m_Field24 = t2 + 4;
        if (!t2) goto L_21;
        *(int*)t2 = t1;
    }
L_21:
    ;
}
