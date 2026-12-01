// verify: python portal/verify.py reports/to_submit/pc_004486A0.cpp --va 0x004486A0 --bin pc --match 'sub_004486A0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004486A0
// unit: same source as xb 0x0002EFC0 (sub_0002EFC0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0002C470 (Proto 0x0002C470), which was matched first;
// its addresses and names were swapped for this function's.

// sub_004486A0 (Proto 0x0002EFC0, 98 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0080FC40;
extern "C" int __cdecl sub_0043CE20(int, int);

class Class_004486A0
{
public:
    int sub_004486A0(int a1);
    char m_pad00[0x34];
    int m_Field34; // +0x34
    int m_Field38; // +0x38
};

int Class_004486A0::sub_004486A0(int a1)
{
    int r_eax, t2;

    r_eax = sub_0043CE20(24, 11);
    if (r_eax) {
        *(int*)r_eax = 0;
        *(int*)(r_eax + 4) = 0;
        *(float*)(r_eax + 8) = 0.0f;
        *(float*)(r_eax + 12) = 0.0f;
        *(float*)(r_eax + 16) = 0.0f;
        *(int*)(r_eax + 20) = -1;
        DAT_0080FC40 += 1;
    } else {
        r_eax = 0;
    }
    *(int*)(r_eax + 20) = a1;
    t2 = m_Field34;
    if ((unsigned int)m_Field34 < (unsigned int)m_Field38) {
        m_Field34 = t2 + 4;
        if (!t2) goto L_5E;
        *(int*)t2 = r_eax;
    }
L_5E:
    return r_eax;
}
