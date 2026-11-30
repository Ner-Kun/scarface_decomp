// verify: python portal/verify.py reports/to_submit/pc_004AD640.cpp --va 0x004AD640 --bin pc --match 'sub_004AD640'
// bin: pc
// va: 0x004AD640
// unit: byte twin of xb 0x000887C0 (sub_000887C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_004AD640 (0x000887C0, 121 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field138
{
    void sub_004ACA60();
};

struct FieldD0
{
    void sub_004DCD90();
};

struct Object
{
    void sub_0069D0D0(int);
};

extern "C" void __cdecl sub_00462340(int);
extern "C" int __cdecl sub_004625D0(int);

class Class_004AD640
{
public:
    void sub_004AD640();
    char m_pad00[0xC8];
    int m_FieldC8; // +0xC8
    int m_FieldCC; // +0xCC
    FieldD0 m_FieldD0; // +0xD0
    char m_padD1[0x67];
    Field138* m_Field138; // +0x138
    char m_pad13C[0x15];
    unsigned char m_Field151; // +0x151
};

void Class_004AD640::sub_004AD640()
{
    int r_edi, t3, t4, t5;

    if (!(m_Field151 & 2)) goto L_77;
    if (m_Field138) {
        m_Field138->sub_004ACA60();
    }
    m_FieldD0.sub_004DCD90();
    r_edi = (int)(&m_FieldC8);
    t3 = m_FieldC8;
    if (!m_FieldC8) goto L_6F;
    t4 = sub_004625D0(t3);
    if (t4) {
        t5 = m_FieldCC;
        if (!m_FieldCC) goto L_56;
        ((Object*)t4)->sub_0069D0D0(t5);
    }
L_56:
    m_FieldCC = 0;
    sub_00462340(r_edi);
    *(int*)r_edi = 0;
L_6F:
    m_Field151 &= 253;
L_77:
    ;
}
