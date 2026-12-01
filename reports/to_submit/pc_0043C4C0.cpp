// verify: python portal/verify.py reports/to_submit/pc_0043C4C0.cpp --va 0x0043C4C0 --bin pc --match 'vfunc_14@GameMemorySegmentCollection@@|vfunc_14@GameMemorySegmentCollection@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0043C4C0
// unit: same source as xb 0x00026C80 (GameMemorySegmentCollection::vfunc_14): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// GameMemorySegmentCollection::vfunc_14 (0x00026C80, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_006DEBB0(int, int);

class GameMemorySegmentCollection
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
    virtual int vfunc_14();
    char m_pad04[0xC];
    int m_Field10; // +0x10
    int m_Field14; // +0x14
    char m_pad18[0x4];
    int m_Field1C; // +0x1C
};

int GameMemorySegmentCollection::vfunc_14()
{
    int t2;

    t2 = m_Field10;
    return sub_006DEBB0(m_Field14 << 3, m_Field1C) + t2;
}
