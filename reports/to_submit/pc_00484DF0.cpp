// verify: python portal/verify.py reports/to_submit/pc_00484DF0.cpp --va 0x00484DF0 --bin pc --match 'vfunc_00@SaveGameObject@@|vfunc_00@SaveGameObject@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00484DF0
// unit: same source as xb 0x000C6FA0 (SaveGameObject::vfunc_00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// SaveGameObject::vfunc_00 (0x000C6FA0, 65 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field0C
{
    void sub_004C0290();
};

struct Object
{
    void sub_0043C710(int);
    void sub_0043C730();
};

extern "C" int DAT_007C198C;
extern "C" void __cdecl sub_0043CE70(int);

class SaveGameObject
{
public:
    virtual void vfunc_00();
    char m_pad04[0x8];
    Field0C m_Field0C; // +0x0C
    char m_pad0D[0xF];
    int m_Field1C; // +0x1C
};

void SaveGameObject::vfunc_00()
{
    int local_4;

    if (m_Field1C) {
        ((Object*)(int)(&local_4))->sub_0043C710(DAT_007C198C);
        sub_0043CE70(m_Field1C);
        m_Field1C = 0;
        ((Object*)(int)(&local_4))->sub_0043C730();
    }
    m_Field0C.sub_004C0290();
}
