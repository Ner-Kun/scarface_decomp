// verify: python portal/verify.py reports/to_submit/pc_0069E220.cpp --va 0x0069E220 --bin pc --match 'vfunc_11@StateProp@prop@pure3d@@|vfunc_11@StateProp@prop@pure3d@'
// bin: pc
// va: 0x0069E220
// unit: byte twin of xb 0x00281C60 (pure3d::prop::StateProp::vfunc_11): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as pure3d::prop::StateProp::vfunc_11 (Proto 0x0023D260), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::prop::StateProp::vfunc_11 (Proto 0x00281C60, 23 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __stdcall sub_0069E1C0(int);

namespace pure3d { namespace prop {

class StateProp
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
    virtual void vfunc_08(int, int);
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
};

void StateProp::vfunc_11()
{
    sub_0069E1C0(0);
    vfunc_08(0, 0);
}

} }
