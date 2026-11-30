// verify: python portal/verify.py reports/to_submit/pc_0060A780.cpp --va 0x0060A780 --bin pc --match 'sub_0060A780'
// bin: pc
// va: 0x0060A780
// unit: byte twin of xb 0x001EFC50 (sub_001EFC50): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0060A780 (0x001EFC50, 118 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct FieldC8
{
    int sub_004AD0E0();
    void sub_004AE730(int);
};

extern "C" int __cdecl sub_00443A00(int);
extern "C" int __cdecl sub_004ADAA0(int, int);

class Class_0060A780
{
public:
    void sub_0060A780(int a1);
    void sub_0060A450();
    char m_pad00[0xC0];
    int m_FieldC0; // +0xC0
    char m_padC4[0x4];
    FieldC8* m_FieldC8; // +0xC8
    char m_padCC[0x8];
    unsigned short m_FieldD4; // +0xD4
};

void Class_0060A780::sub_0060A780(int a1)
{
    int t5, t6;

    if (m_FieldC8) {
        m_FieldC8->sub_004AE730(a1);
        m_FieldD4 = (unsigned short)m_FieldC8->sub_004AD0E0();
        sub_0060A450();
        return;
    }
    if (sub_00443A00(m_FieldC0)) {
        t5 = sub_00443A00(m_FieldC0);
        t6 = *(int*)(t5 + 72);
        if (!*(int*)(t5 + 72)) goto L_72;
        m_FieldD4 = (unsigned short)sub_004ADAA0(t6, a1);
    }
L_72:
    ;
}
