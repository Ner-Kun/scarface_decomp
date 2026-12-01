// verify: python portal/verify.py reports/to_submit/pc_004FB6E0.cpp --va 0x004FB6E0 --bin pc --match 'sub_004FB6E0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004FB6E0
// unit: same source as xb 0x000F2A00 (sub_000F2A00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_004FB6E0 (0x000F2A00, 122 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field120
{
    void sub_0050D040();
};

struct Field2AC
{
    void sub_00509F40();
};

struct Object
{
    int sub_00572290();
    void sub_00574990(int);
};

extern "C" float DAT_0072F994;
extern "C" int __cdecl sub_00443A00(int);

class Class_004FB6E0
{
public:
    void sub_004FB6E0(int a1);
    char m_pad00[0x70];
    float m_Field70; // +0x70
    char m_pad74[0x10];
    int m_Field84; // +0x84
    char m_pad88[0x98];
    Field120 m_Field120; // +0x120
    char m_pad121[0x103];
    int m_Field224; // +0x224
    char m_pad228[0x84];
    Field2AC m_Field2AC; // +0x2AC
    char m_pad2AD[0xBB];
    int m_Field368; // +0x368
    char m_pad36C[0x1FA];
    bool m_Field566; // +0x566
};

void Class_004FB6E0::sub_004FB6E0(int a1)
{
    int t2, t6;

    t2 = sub_00443A00(m_Field84);
    if (m_Field368 > 0) {
        if (((Object*)t2)->sub_00572290() != m_Field368) goto L_37;
        ((Object*)t2)->sub_00574990(0);
    }
L_37:
    t6 = *(int*)(a1 + 36);
    if (*(int*)(a1 + 36)) {
        if (t6 != m_Field224) goto L_6A;
        if (m_Field70 > DAT_0072F994) {
            m_Field120.sub_0050D040();
        }
        m_Field566 = false;
    }
L_6A:
    m_Field2AC.sub_00509F40();
}
