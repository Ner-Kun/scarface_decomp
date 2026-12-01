// verify: python portal/verify.py reports/to_submit/pc_0043CF20.cpp --va 0x0043CF20 --bin pc --match 'sub_0043CF20' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0043CF20
// unit: same source as xb 0x00027720 (sub_00027720): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0043CF20 (0x00027720, 72 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0043CF20
{
public:
    Class_0043CF20* sub_0043CF20(int a1);
    char m_pad00[0x4];
    int m_Field04; // +0x04
    char m_pad08[0x28];
    int m_Field30; // +0x30
    int m_Field34; // +0x34
    int m_Field38; // +0x38
    int m_Field3C; // +0x3C
    int m_Field40; // +0x40
    int m_Field44; // +0x44
};

Class_0043CF20* Class_0043CF20::sub_0043CF20(int a1)
{
    int r_ebp, r_ecx, r_esi;

    r_ecx = (int)this;
    r_esi = a1;
    r_ecx = (int)(&m_Field04);
    r_esi -= (int)this;
    r_ebp = 44;
    do {
        *(bool*)r_ecx = *(bool*)(r_esi + r_ecx);
        r_ecx += 1;
        r_ebp -= 1;
    } while (r_ebp);
    r_ecx = *(int*)(a1 + 48);
    m_Field30 = r_ecx;
    m_Field34 = *(int*)(a1 + 52);
    r_ecx = *(int*)(a1 + 56);
    m_Field38 = r_ecx;
    m_Field3C = *(int*)(a1 + 60);
    r_ecx = *(int*)(a1 + 64);
    m_Field40 = r_ecx;
    m_Field44 = *(int*)(a1 + 68);
    return this;
}
