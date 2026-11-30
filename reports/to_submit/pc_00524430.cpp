// verify: python portal/verify.py reports/to_submit/pc_00524430.cpp --va 0x00524430 --bin pc --match 'vfunc_01@?$SemiConcreteClassRep@VAITask_CodeAbstract@@@@|vfunc_01@?$SemiConcreteClassRep@VAITask_CodeAbstract@@@|vfunc_01@?$SemiConcreteClassRep@UAITask_CodeAbstract@@@'
// bin: pc
// va: 0x00524430
// unit: byte twin of xb 0x0011B010 (SemiConcreteClassRep<AITask_CodeAbstract>::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as SemiConcreteClassRep<AITask_CodeAbstract>::vfunc_01 (Proto 0x000FFDB0), which was matched first;
// its addresses and names were swapped for this function's.
// SemiConcreteClassRep<AITask_CodeAbstract>::vfunc_01 (Proto 0x0011B010, 20 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007416B0[];
extern "C" void __cdecl sub_004C0D70(int, int);

class AITask_CodeAbstract;

template <class T0> class SemiConcreteClassRep
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01();
    char m_pad04[0x10];
    int m_Field14; // +0x14
};

template <> int SemiConcreteClassRep<AITask_CodeAbstract>::vfunc_01()
{
    sub_004C0D70((int)DAT_007416B0, m_Field14);
    return 0;
}
