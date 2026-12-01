// verify: python portal/verify.py reports/to_submit/pc_004408D0.cpp --va 0x004408D0 --bin pc --match 'sub_004408D0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004408D0
// unit: same source as xb 0x000CE140 (sub_000CE140): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_004408D0 (0x000CE140, 199 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00440CF0();
};

extern "C" void __cdecl sub_004400C0(void);

class Class_004408D0
{
public:
    int sub_004408D0(int a1);
    void sub_00440810();
    char m_pad00[0x98];
    int m_Field98; // +0x98
    char m_pad9C[0xC];
    int m_FieldA8; // +0xA8
    int m_FieldAC; // +0xAC
    char m_padB0[0x8];
    int m_FieldB8; // +0xB8
    int m_FieldBC; // +0xBC
};

int Class_004408D0::sub_004408D0(int a1)
{
    int r_eax, r_ebp, r_ebx, r_esi, t5;

    r_eax = m_Field98;
    if (r_eax == 2) {
        sub_004400C0();
        r_eax = m_Field98;
        return r_eax;
    }
    if (r_eax == 4) {
        sub_00440810();
        r_eax = m_Field98;
        return r_eax;
    }
    r_ebx = m_FieldAC;
    r_esi = m_FieldA8;
    r_ebp = 0;
    if (r_esi != r_ebx) {
        do {
            ((Object*)*(int*)r_esi)->sub_00440CF0();
            r_eax = *(int*)r_esi;
            if (!*(int*)(r_eax + 20)) {
                r_ebp += 1;
            }
            r_esi += 4;
        } while (r_esi != r_ebx);
    }
    r_esi = m_FieldB8;
    r_ebx = m_FieldBC;
    if (r_esi != r_ebx) {
        do {
            ((Object*)*(int*)r_esi)->sub_00440CF0();
            r_eax = *(int*)(*(int*)r_esi + 20);
            if (!r_eax) {
                r_ebp += 1;
            }
            r_esi += 4;
        } while (r_esi != r_ebx);
    }
    r_ebx = m_FieldA8;
    r_eax = m_FieldAC;
    t5 = m_FieldBC - m_FieldB8;
    r_eax -= r_ebx;
    r_eax >>= 2;
    if (r_ebp == ((t5 >> 2) + r_eax)) {
        m_Field98 = 1;
    }
    r_eax = m_Field98;
    return r_eax;
}
