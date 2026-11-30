// verify: python portal/verify.py reports/to_submit/pc_00632A40.cpp --va 0x00632A40 --bin pc --match 'vfunc_03@ConcreteSurfaceTypeTranslator@@|vfunc_03@ConcreteSurfaceTypeTranslator@'
// bin: pc
// va: 0x00632A40
// unit: same source as xb 0x00213B50 (ConcreteSurfaceTypeTranslator::vfunc_03): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as ConcreteSurfaceTypeTranslator::vfunc_00 (0x00213AC0), which was matched first;
// its addresses and names were swapped for this function's.
// ConcreteSurfaceTypeTranslator::vfunc_03 (0x00213B50, 34 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00425D20();
};

class ConcreteSurfaceTypeTranslator
{
public:
    virtual int vfunc_03(int a1);
};

int ConcreteSurfaceTypeTranslator::vfunc_03(int a1)
{
    int r_esi, t1;

    if (a1) {
        r_esi = 0;
        t1 = ((Object*)a1)->sub_00425D20();
        if (t1) {
            r_esi = t1 + 36;
        }
        return r_esi;
    }
    return 0;
}
