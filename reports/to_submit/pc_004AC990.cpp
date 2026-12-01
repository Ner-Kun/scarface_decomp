// verify: python portal/verify.py reports/to_submit/pc_004AC990.cpp --va 0x004AC990 --bin pc --match 'sub_004AC990' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004AC990
// unit: same source as xb 0x00087E00 (sub_00087E00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004AC990 (0x00087E00, 88 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field04
{
    void sub_004AC580(int, int);
};

struct Field38
{
    void sub_004AC8A0(int, int);
};

struct Field4C
{
    void sub_004C92D0(int);
    void sub_004CA1C0();
};

extern "C" int __cdecl sub_0047E700(int);

class Class_004AC990
{
public:
    void sub_004AC990(int a1);
    void sub_004AC2D0();
    bool m_Field00; // +0x00
    char m_pad01[0x3];
    Field04 m_Field04; // +0x04
    char m_pad05[0x1F];
    int m_Field24; // +0x24
    char m_pad28[0x10];
    Field38 m_Field38; // +0x38
    char m_pad39[0x13];
    Field4C m_Field4C; // +0x4C
};

void Class_004AC990::sub_004AC990(int a1)
{
    int r_edi;

    r_edi = sub_0047E700(a1);
    if (m_Field00) {
        sub_004AC2D0();
    }
    m_Field04.sub_004AC580(r_edi, 0);
    m_Field38.sub_004AC8A0(r_edi, 0);
    r_edi = (int)(&m_Field4C);
    m_Field00 = true;
    m_Field4C.sub_004CA1C0();
    if (m_Field00) {
        m_Field4C.sub_004C92D0(m_Field24);
    }
}
