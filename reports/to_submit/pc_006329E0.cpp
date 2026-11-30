// verify: python portal/verify.py reports/to_submit/pc_006329E0.cpp --va 0x006329E0 --bin pc --match 'vfunc_01@ConcreteSurfaceTypeTranslator@@|vfunc_01@ConcreteSurfaceTypeTranslator@'
// bin: pc
// va: 0x006329E0
// unit: same source as xb 0x00213AF0 (ConcreteSurfaceTypeTranslator::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as ConcreteSurfaceTypeTranslator::vfunc_00 (0x00213AC0), which was matched first;
// its addresses and names were swapped for this function's.
// ConcreteSurfaceTypeTranslator::vfunc_01 (0x00213AF0, 34 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00425C80();
};

class ConcreteSurfaceTypeTranslator
{
public:
    virtual int vfunc_01(int a1);
};

int ConcreteSurfaceTypeTranslator::vfunc_01(int a1)
{
    int r_esi, t1;

    if (a1) {
        r_esi = 0;
        t1 = ((Object*)a1)->sub_00425C80();
        if (t1) {
            r_esi = t1 + 36;
        }
        return r_esi;
    }
    return 0;
}
