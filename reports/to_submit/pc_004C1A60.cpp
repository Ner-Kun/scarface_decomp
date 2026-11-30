// verify: python portal/verify.py reports/to_submit/pc_004C1A60.cpp --va 0x004C1A60 --bin pc --match 'sub_004C1A60'
// bin: pc
// va: 0x004C1A60
// unit: byte twin of xb 0x0009B0A0 (sub_0009B0A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004C1A60 (0x0009B0A0, 87 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field08
{
    void sub_004DC860();
};

struct Field18
{
    void sub_004C33D0();
};

struct Field40
{
    void sub_004C33F0();
};

struct Field68
{
    int sub_004C8F10();
};

struct Field70
{
    void sub_005E1BB0();
};

struct Object
{
    int sub_004D0810(int);
};

extern "C" int __cdecl sub_00420760(int, int);

class Class_004C1A60
{
public:
    void sub_004C1A60();
    int m_Field00; // +0x00
    char m_pad04[0x4];
    Field08 m_Field08; // +0x08
    char m_pad09[0xF];
    Field18 m_Field18; // +0x18
    char m_pad19[0x27];
    Field40 m_Field40; // +0x40
    char m_pad41[0x13];
    Field40 m_Field54; // +0x54
    char m_pad55[0x13];
    Field68 m_Field68; // +0x68
    char m_pad69[0x7];
    Field70 m_Field70; // +0x70
};

void Class_004C1A60::sub_004C1A60()
{
    int r_eax, t6, t8;

    m_Field08.sub_004DC860();
    m_Field18.sub_004C33D0();
    m_Field40.sub_004C33F0();
    m_Field54.sub_004C33F0();
    r_eax = m_Field68.sub_004C8F10();
    t6 = m_Field00;
    if (m_Field00) {
        r_eax = ((Object*)t6)->sub_004D0810(1);
        t8 = *(int*)(t6 + 32);
        if (!*(int*)(t6 + 32)) goto L_4D;
        r_eax = sub_00420760(t8, 1);
    }
L_4D:
    m_Field70.sub_005E1BB0();
}
