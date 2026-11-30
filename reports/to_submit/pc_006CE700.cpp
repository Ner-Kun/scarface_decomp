// verify: python portal/verify.py reports/to_submit/pc_006CE700.cpp --va 0x006CE700 --bin pc --match 'vfunc_07@BroadPhaseDetectorSweepAndPrune@ravenphysics@@|vfunc_07@BroadPhaseDetectorSweepAndPrune@ravenphysics@'
// bin: pc
// va: 0x006CE700
// unit: byte twin of xb 0x002EC080 (ravenphysics::BroadPhaseDetectorSweepAndPrune::vfunc_07): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as ravenphysics::BroadPhaseDetectorSweepAndPrune::vfunc_07 (Proto 0x002B9880), which was matched first;
// its addresses and names were swapped for this function's.
// ravenphysics::BroadPhaseDetectorSweepAndPrune::vfunc_07 (Proto 0x002EC080, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace ravenphysics {

class BroadPhaseDetectorSweepAndPrune
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void* vfunc_07();
    char m_pad04[0x9C];
    int m_FieldA0; // +0xA0
};

void* BroadPhaseDetectorSweepAndPrune::vfunc_07()
{
    return &m_FieldA0;
}

}
