// verify: python portal/verify.py reports/to_submit/pc_00630C80.cpp --va 0x00630C80 --bin pc --match 'vfunc_11@EffectCollectionTemplate@@|vfunc_11@EffectCollectionTemplate@'
// bin: pc
// va: 0x00630C80
// unit: byte twin of xb 0x00212210 (EffectCollectionTemplate::vfunc_11): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as EffectCollectionTemplate::vfunc_12 (Proto 0x001D7090), which was matched first;
// its addresses and names were swapped for this function's.
// EffectCollectionTemplate::vfunc_11 (Proto 0x00212210, 38 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0067BFD0(int);
    void sub_0067CF20();
};

extern "C" int __cdecl sub_0067BA30(void);

class EffectCollectionTemplate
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
    char m_pad04[0x1E];
    bool m_Field22; // +0x22
};

void EffectCollectionTemplate::vfunc_11()
{
    int t1;

    t1 = sub_0067BA30();
    if (t1) {
        ((Object*)t1)->sub_0067CF20();
        ((Object*)t1)->sub_0067BFD0(0);
    }
    m_Field22 = false;
}
