// verify: python portal/verify.py reports/to_submit/pc_004D0FB0.cpp --va 0x004D0FB0 --bin pc --match 'sub_004D0FB0'
// bin: pc
// va: 0x004D0FB0
// unit: byte twin of xb 0x000AB790 (sub_000AB790): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0009F5D0 (Proto 0x0009F5D0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_004D0FB0 (Proto 0x000AB790, 43 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(int);
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09(int);
};

extern "C" int __cdecl sub_00462B30(int);

class Class_004D0FB0
{
public:
    void sub_004D0FB0();
    char m_pad00[0x14];
    int m_Field14; // +0x14
};

void Class_004D0FB0::sub_004D0FB0()
{
    int t1, t2;

    t1 = m_Field14;
    if (m_Field14) {
        t2 = sub_00462B30(t1);
        if (t2) {
            ((Object*)t2)->vfunc_09(1);
            ((Object*)t2)->vfunc_06(0);
        }
    }
}
