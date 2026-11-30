// verify: python portal/verify.py reports/to_submit/pc_006CE710.cpp --va 0x006CE710 --bin pc --match 'vfunc_08@BroadPhaseDetectorSweepAndPrune@ravenphysics@@|vfunc_08@BroadPhaseDetectorSweepAndPrune@ravenphysics@'
// bin: pc
// va: 0x006CE710
// unit: byte twin of xb 0x002EC090 (ravenphysics::BroadPhaseDetectorSweepAndPrune::vfunc_08): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as ravenphysics::BroadPhaseDetectorSweepAndPrune::vfunc_08 (Proto 0x002B9890), which was matched first;
// its addresses and names were swapped for this function's.
// ravenphysics::BroadPhaseDetectorSweepAndPrune::vfunc_08 (Proto 0x002EC090, 7 bytes)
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
    virtual void vfunc_07();
    virtual void* vfunc_08();
    char m_pad04[0xAC];
    int m_FieldB0; // +0xB0
};

void* BroadPhaseDetectorSweepAndPrune::vfunc_08()
{
    return &m_FieldB0;
}

}
