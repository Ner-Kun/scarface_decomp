// verify: python portal/verify.py reports/to_submit/pc_00605420.cpp --va 0x00605420 --bin pc --match 'vfunc_04@WorldAmbienceSpawnObject@@|vfunc_04@WorldAmbienceSpawnObject@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00605420
// unit: same source as xb 0x001EB000 (WorldAmbienceSpawnObject::vfunc_04): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// WorldAmbienceSpawnObject::vfunc_04 (0x001EB000, 53 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_006027F0(int, int);
};

extern "C" int DAT_0082C020;
extern "C" void __stdcall sub_006043A0(int);

class WorldAmbienceSpawnObject
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
    char m_pad04[0x80];
    int m_Field84; // +0x84
    char m_pad88[0xC];
    int m_Field94; // +0x94
    int m_Field98; // +0x98
};

void WorldAmbienceSpawnObject::vfunc_04(int a1)
{
    int r_eax;

    r_eax = a1;
    sub_006043A0(a1);
    r_eax = m_Field98;
    if (!r_eax) {
        r_eax = ((Object*)DAT_0082C020)->sub_006027F0(m_Field84, 0);
        m_Field94 = r_eax;
    }
}
