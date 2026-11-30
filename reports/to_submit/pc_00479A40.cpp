// verify: python portal/verify.py reports/to_submit/pc_00479A40.cpp --va 0x00479A40 --bin pc --match 'sub_00479A40'
// bin: pc
// va: 0x00479A40
// unit: byte twin of xb 0x0005E7D0 (sub_0005E7D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00479A40 (0x0005E7D0, 79 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct FieldB8
{
    int sub_004795A0(int);
};

struct Object
{
    int sub_004795A0(int);
};

class Class_00479A40
{
public:
    void sub_00479A40(int a1);
    char m_pad00[0xA4];
    int m_FieldA4; // +0xA4
    char m_padA8[0x10];
    FieldB8* m_FieldB8; // +0xB8
    int m_FieldBC; // +0xBC
};

void Class_00479A40::sub_00479A40(int a1)
{
    int r_eax, t2;

    r_eax = m_FieldA4;
    if (r_eax <= 1) goto L_4B;
    if (a1 >= 0) {
        if (a1 >= r_eax) goto L_4A;
        r_eax = *(int*)((int)this + (a1 * 4) + 132);
        r_eax = m_FieldB8->sub_004795A0(r_eax);
        t2 = m_FieldBC;
        if (!m_FieldBC) goto L_4A;
        a1 = *(int*)((int)this + (a1 * 4) + 132);
        ((Object*)t2)->sub_004795A0(a1);
    }
L_4A:
L_4B:
    return;
}
