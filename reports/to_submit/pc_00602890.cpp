// verify: python portal/verify.py reports/to_submit/pc_00602890.cpp --va 0x00602890 --bin pc --match 'sub_00602890'
// bin: pc
// va: 0x00602890
// unit: byte twin of xb 0x001E86D0 (sub_001E86D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00602890 (0x001E86D0, 91 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_006025A0();
    void sub_00602660();
};

extern "C" int __cdecl sub_005EC800(void);

class Class_00602890
{
public:
    int sub_00602890();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    char m_pad08[0xA0];
    int m_FieldA8; // +0xA8
    int m_FieldAC; // +0xAC
    char m_padB0[0x11];
    bool m_FieldC1; // +0xC1
    bool m_FieldC2; // +0xC2
};

int Class_00602890::sub_00602890()
{
    int r_eax, r_edi, t2;

    r_eax = m_Field00;
    if (r_eax != m_Field04) {
        r_edi = 0;
        r_eax = sub_005EC800();
        if ((unsigned char)r_eax) {
            r_edi = 1;
        }
        r_edi = *(int*)(*(int*)(m_Field04 + -4) + (r_edi * 4));
        t2 = m_FieldAC;
        if (r_edi != m_FieldAC) {
            if (t2) {
                m_FieldA8 = t2;
                ((Object*)t2)->sub_00602660();
            }
            r_eax = ((Object*)r_edi)->sub_006025A0();
            m_FieldAC = r_edi;
            m_FieldC1 = true;
            m_FieldC2 = true;
        }
    }
    return r_eax;
}
