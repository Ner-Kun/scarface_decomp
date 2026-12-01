// verify: python portal/verify.py reports/to_submit/pc_00605570.cpp --va 0x00605570 --bin pc --match 'vfunc_13@WorldAmbienceSpawnObject@@|vfunc_13@WorldAmbienceSpawnObject@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00605570
// unit: same source as xb 0x001EB090 (WorldAmbienceSpawnObject::vfunc_13): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// WorldAmbienceSpawnObject::vfunc_13 (0x001EB090, 110 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007B8C70[];
extern "C" char DAT_007DB4C0[];
extern "C" char DAT_007DB4E4[];
extern "C" int __cdecl sub_004447B0(int);
extern "C" int __cdecl sub_007027CC(int, int, int, int, int);

class WorldAmbienceSpawnObject
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    char m_pad04[0x1A];
    unsigned char m_Field1E; // +0x1E
    char m_pad1F[0x79];
    int m_Field98; // +0x98
    int m_Field9C; // +0x9C
};

void WorldAmbienceSpawnObject::vfunc_13()
{
    int t1, t4;

    t1 = m_Field98;
    m_Field1E = (unsigned char)(m_Field1E | 2);
    if (m_Field98) {
        m_Field98 = sub_007027CC(sub_004447B0(t1), 0, (int)DAT_007B8C70, (int)DAT_007DB4C0, 0);
    }
    t4 = m_Field9C;
    if (m_Field9C) {
        m_Field9C = sub_007027CC(sub_004447B0(t4), 0, (int)DAT_007B8C70, (int)DAT_007DB4E4, 0);
    }
}
