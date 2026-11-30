// verify: python portal/verify.py reports/to_submit/pc_005734F0.cpp --va 0x005734F0 --bin pc --match 'sub_005734F0'
// bin: pc
// va: 0x005734F0
// unit: byte twin of xb 0x00164F50 (sub_00164F50): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_005734F0 (0x00164F50, 105 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00402810(int);
};

extern "C" void __cdecl sub_00420760(int, int);

class Class_005734F0
{
public:
    void sub_005734F0(int a1);
    char m_pad00[0x114];
    bool m_Field114; // +0x114
    char m_pad115[0x97];
    int m_Field1AC; // +0x1AC
};

void Class_005734F0::sub_005734F0(int a1)
{
    int r_ebx, r_esi, t2, t4;

    r_esi = m_Field1AC;
    if (r_esi) {
        r_ebx = a1;
        ((Object*)r_esi)->sub_00402810(a1);
        t2 = *(int*)(r_esi + 188);
        if (*(int*)(r_esi + 188)) {
            sub_00420760(t2, a1);
        }
        t4 = *(int*)(r_esi + 184);
        if (*(int*)(r_esi + 184)) {
            sub_00420760(t4, r_ebx);
        }
        r_esi = *(int*)(r_esi + 192);
        if (r_esi) {
            sub_00420760(r_esi, 1);
        }
        if ((unsigned char)r_ebx) goto L_64;
        m_Field114 = true;
    }
L_64:
    ;
}
