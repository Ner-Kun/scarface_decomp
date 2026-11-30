// verify: python portal/verify.py reports/to_submit/pc_0047DA00.cpp --va 0x0047DA00 --bin pc --match 'sub_0047DA00'
// bin: pc
// va: 0x0047DA00
// unit: byte twin of xb 0x00062460 (sub_00062460): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0047DA00 (0x00062460, 127 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field1C
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

struct Field24
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

struct Object
{
    void sub_006EA390(int);
    void sub_006EA410(int);
};

extern "C" char DAT_00738B64[];
extern "C" int DAT_00811CE0;
extern "C" int DAT_0085CE58;
extern "C" void __cdecl sub_00435BF0(void);
extern "C" void __cdecl sub_0043CE70(int);
extern "C" void __cdecl sub_006EA8C0(void);

class Class_0047DA00
{
public:
    void sub_0047DA00();
    char m_pad00[0x18];
    int m_Field18; // +0x18
    Field1C* m_Field1C; // +0x1C
    char m_pad20[0x4];
    Field24* m_Field24; // +0x24
    char m_pad28[0xC];
    int m_Field34; // +0x34
};

void Class_0047DA00::sub_0047DA00()
{
    int r_edi, t1;

    r_edi = m_Field18;
    if (r_edi) {
        t1 = *(int*)r_edi;
        *(int*)(r_edi + 4) = *(int*)r_edi;
        if (*(int*)r_edi) {
            sub_0043CE70(t1);
        }
        sub_0043CE70(r_edi);
    }
    m_Field18 = 0;
    ((Object*)DAT_0085CE58)->sub_006EA390(0x7010000);
    ((Object*)DAT_0085CE58)->sub_006EA410((int)DAT_00738B64);
    m_Field24->vfunc_01();
    sub_006EA8C0();
    m_Field1C->vfunc_01();
    sub_0043CE70(m_Field34);
    DAT_00811CE0 = 0;
    sub_00435BF0();
}
