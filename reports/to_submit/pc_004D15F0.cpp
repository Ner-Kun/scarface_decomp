// verify: python portal/verify.py reports/to_submit/pc_004D15F0.cpp --va 0x004D15F0 --bin pc --match 'sub_004D15F0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004D15F0
// unit: same source as xb 0x000ABBD0 (sub_000ABBD0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_004D15F0 (0x000ABBD0, 145 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field188
{
    void sub_004DCA20();
};

struct Field1AC
{
    void sub_004DC740();
};

struct Field1B8
{
    void sub_004DC760();
};

struct Field254
{
    void sub_004DC800();
};

struct Field28
{
    void sub_006C8030();
};

struct Field52C
{
    void sub_004DDB90();
};

struct Field88
{
    void sub_004DE580();
};

extern "C" void __cdecl sub_00420810(int, int);
extern "C" void __cdecl sub_00420870(int, int);

class Class_004D15F0
{
public:
    void sub_004D15F0();
    int sub_004D0FB0();
    char m_pad00[0x20];
    int m_Field20; // +0x20
    int m_Field24; // +0x24
    Field28* m_Field28; // +0x28
    char m_pad2C[0x8];
    int m_Field34; // +0x34
    char m_pad38[0x50];
    Field88 m_Field88; // +0x88
    char m_pad89[0x7F];
    Field88 m_Field108; // +0x108
    char m_pad109[0x7F];
    Field188 m_Field188; // +0x188
    char m_pad189[0x23];
    Field1AC m_Field1AC; // +0x1AC
    char m_pad1AD[0xB];
    Field1B8 m_Field1B8; // +0x1B8
    char m_pad1B9[0x9B];
    Field254 m_Field254; // +0x254
    char m_pad255[0x2D7];
    Field52C m_Field52C; // +0x52C
};

void Class_004D15F0::sub_004D15F0()
{
    int r_eax;

    m_Field188.sub_004DCA20();
    m_Field1B8.sub_004DC760();
    m_Field254.sub_004DC800();
    m_Field1AC.sub_004DC740();
    m_Field88.sub_004DE580();
    m_Field108.sub_004DE580();
    r_eax = m_Field20;
    if (r_eax) {
        if (!m_Field24) goto L_85;
        if (!m_Field28) goto L_85;
        sub_00420870(r_eax, (int)(&m_Field34));
        m_Field28->sub_006C8030();
        r_eax = m_Field20;
        sub_00420810(r_eax, (int)(&m_Field34));
        r_eax = sub_004D0FB0();
    }
L_85:
    m_Field52C.sub_004DDB90();
}
