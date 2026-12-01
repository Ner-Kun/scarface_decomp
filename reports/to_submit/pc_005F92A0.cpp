// verify: python portal/verify.py reports/to_submit/pc_005F92A0.cpp --va 0x005F92A0 --bin pc --match 'sub_005F92A0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005F92A0
// unit: same source as xb 0x001E0080 (sub_001E0080): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_005F92A0 (0x001E0080, 148 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00604520(int, int);
};

extern "C" char DAT_0075BFFC[];

class Class_005F92A0
{
public:
    int sub_005F92A0(int a1, int a2);
    int m_Field00; // +0x00
    char m_pad04[0x74];
    int m_Field78; // +0x78
    char m_pad7C[0x4];
    bool m_Field80; // +0x80
    char m_pad81[0x3];
    int m_Field84; // +0x84
    int m_Field88; // +0x88
    int m_Field8C; // +0x8C
    unsigned char m_Field90; // +0x90
    char m_pad91[0x3];
    int m_Field94; // +0x94
    int m_Field98; // +0x98
    int m_Field9C; // +0x9C
    int m_FieldA0; // +0xA0
    int m_FieldA4; // +0xA4
    bool m_FieldA8; // +0xA8
    char m_padA9[0x3];
    int m_FieldAC; // +0xAC
    bool m_FieldB0; // +0xB0
};

int Class_005F92A0::sub_005F92A0(int a1, int a2)
{
    int r_eax, r_ecx, r_edx;

    r_ecx = (int)this;
    r_eax = a2;
    r_ecx = a1;
    r_ecx = (int)this;
    ((Object*)r_ecx)->sub_00604520(a1, a2);
    r_edx = 0;
    m_Field00 = (int)DAT_0075BFFC;
    m_Field80 = false;
    m_Field84 = 0;
    m_Field88 = 0;
    m_Field94 = 0;
    m_Field98 = 0;
    m_Field9C = 0;
    m_FieldA0 = 0;
    m_FieldA4 = -1;
    m_FieldA8 = false;
    m_FieldAC = 3;
    m_FieldB0 = false;
    r_eax = 0;
    r_ecx = (int)(&m_Field78);
    do {
        *(int*)r_ecx = r_edx;
        *(unsigned char*)((int)this + r_eax + 129) = (unsigned char)r_edx;
        r_eax += 1;
        r_ecx += 4;
    } while (r_eax < 2);
    m_Field8C = r_edx;
    m_Field90 = (unsigned char)r_edx;
    r_eax = (int)this;
    return r_eax;
}
