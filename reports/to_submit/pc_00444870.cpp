// verify: python portal/verify.py reports/to_submit/pc_00444870.cpp --va 0x00444870 --bin pc --match 'sub_00444870' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00444870
// unit: same source as xb 0x0002BAA0 (sub_0002BAA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00444870 (0x0002BAA0, 73 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_006DC190(int, int);

class Class_00444870
{
public:
    bool sub_00444870(int a1);
    char m_pad00[0x8];
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    char m_pad10[0x4];
    int m_Field14; // +0x14
};

bool Class_00444870::sub_00444870(int a1)
{
    int r_eax;

    r_eax = m_Field0C;
    if (r_eax != a1) {
        r_eax = m_Field08;
        if (r_eax) {
            r_eax = sub_006DC190(r_eax, 0);
            if (r_eax == a1) goto L_42;
        }
        r_eax = m_Field14;
        if (r_eax) {
            do {
                if (*(int*)r_eax == a1) goto L_42;
                r_eax = *(int*)(r_eax + 4);
            } while (r_eax);
        }
        r_eax = 0;
        return r_eax;
    }
L_42:
    r_eax = 1;
    return r_eax;
}
