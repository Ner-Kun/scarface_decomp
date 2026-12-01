// verify: python portal/verify.py reports/to_submit/pc_004400C0.cpp --va 0x004400C0 --bin pc --match 'sub_004400C0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004400C0
// unit: same source as xb 0x000CD9E0 (sub_000CD9E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004400C0 (0x000CD9E0, 91 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00440CF0();
};

class Class_004400C0
{
public:
    void sub_004400C0();
    char m_pad00[0x98];
    int m_Field98; // +0x98
    int m_Field9C; // +0x9C
    char m_padA0[0x8];
    int m_FieldA8; // +0xA8
    int m_FieldAC; // +0xAC
};

void Class_004400C0::sub_004400C0()
{
    int r_eax, r_ebp, r_ebx, r_esi;

    r_eax = 0;
    r_esi = m_FieldA8;
    r_ebx = m_FieldAC;
    r_ebp = 0;
    if (r_esi != r_ebx) {
        do {
            ((Object*)*(int*)r_esi)->sub_00440CF0();
            r_eax = *(int*)r_esi;
            if (*(int*)(r_eax + 20) == 2) {
                r_ebp += 1;
            }
            r_esi += 4;
        } while (r_esi != r_ebx);
    }
    if (r_ebp == ((m_FieldAC - m_FieldA8) >> 2)) {
        m_Field98 = 4;
        m_Field9C = 1;
    }
    return;
}
