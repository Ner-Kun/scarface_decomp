// verify: python portal/verify.py reports/to_submit/pc_006454F0.cpp --va 0x006454F0 --bin pc --match 'vfunc_07@Branch@fight@@|vfunc_07@Branch@fight@'
// bin: pc
// va: 0x006454F0
// unit: byte twin of xb 0x0023A990 (fight::Branch::vfunc_07): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as fight::Branch::vfunc_07 (Proto 0x001F83F0), which was matched first;
// its addresses and names were swapped for this function's.
// fight::Branch::vfunc_07 (Proto 0x0023A990, 36 bytes)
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
    virtual void vfunc_06();
    virtual void vfunc_07();
};

namespace fight {

class Branch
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
};

void Branch::vfunc_07()
{
    int r_ebx, r_edi, r_esi;

    r_edi = (int)this;
    r_ebx = *(int*)(r_edi + 32);
    r_esi = 0;
    if (r_ebx > 0) {
        do {
            ((Object*)*(int*)(*(int*)(r_edi + 36) + (r_esi * 4)))->vfunc_07();
            r_esi += 1;
        } while (r_esi < r_ebx);
    }
}

}
