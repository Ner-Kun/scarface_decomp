// verify: python portal/verify.py reports/to_submit/pc_006329B0.cpp --va 0x006329B0 --bin pc --match 'vfunc_00@ConcreteSurfaceTypeTranslator@@|vfunc_00@ConcreteSurfaceTypeTranslator@'
// bin: pc
// va: 0x006329B0
// unit: same source as xb 0x00213AC0 (ConcreteSurfaceTypeTranslator::vfunc_00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// ConcreteSurfaceTypeTranslator::vfunc_00 (0x00213AC0, 34 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00425D70();
};

class ConcreteSurfaceTypeTranslator
{
public:
    virtual int vfunc_00(int a1);
};

int ConcreteSurfaceTypeTranslator::vfunc_00(int a1)
{
    int r_esi, t1;

    if (a1) {
        r_esi = 0;
        t1 = ((Object*)a1)->sub_00425D70();
        if (t1) {
            r_esi = t1 + 36;
        }
        return r_esi;
    }
    return 0;
}
