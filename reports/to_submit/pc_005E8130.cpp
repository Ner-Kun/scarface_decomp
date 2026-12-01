// verify: python portal/verify.py reports/to_submit/pc_005E8130.cpp --va 0x005E8130 --bin pc --match 'sub_005E8130' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005E8130
// unit: same source as xb 0x001CF290 (sub_001CF290): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_005E8130 (0x001CF290, 124 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00443A00(int);
extern "C" void __cdecl sub_004628E0(int, int, int);

class Class_005E8130
{
public:
    void sub_005E8130(int a1);
    char m_pad00[0xAC];
    int m_FieldAC; // +0xAC
    int m_FieldB0; // +0xB0
    char m_padB4[0x28];
    int m_FieldDC; // +0xDC
};

void Class_005E8130::sub_005E8130(int a1)
{
    int r_ebp, r_ebx, r_edi, t3, t5;

    r_ebp = *(int*)(sub_00443A00(m_FieldDC) + 108);
    r_ebx = 0;
    if (m_FieldB0 > 0) {
        r_edi = 0;
        do {
            t3 = m_FieldAC + r_edi;
            if (a1 == *(int*)(m_FieldAC + r_edi + 28)) {
                sub_004628E0(r_ebp, t3 + 24, 0);
                *(int*)(m_FieldAC + r_edi + 20) = 0;
                *(int*)(m_FieldAC + r_edi + 28) = 0;
            }
            t5 = m_FieldB0;
            r_ebx += 1;
            r_edi += 48;
        } while (r_ebx < t5);
    }
}
