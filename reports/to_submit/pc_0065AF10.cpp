// verify: python portal/verify.py reports/to_submit/pc_0065AF10.cpp --va 0x0065AF10 --bin pc --match 'vfunc_17@d3dFBEffectsShader@pure3d@@|vfunc_17@d3dFBEffectsShader@pure3d@'
// bin: pc
// va: 0x0065AF10
// unit: byte twin of xb 0x0029F580 (pure3d::d3dFBEffectsShader::vfunc_17): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: gemini-3.8-flash (the xb match), carried over by port_twins.py

// Same machine code as pure3d::TargaHandler::vfunc_07 (0x0004A760), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::d3dFBEffectsShader::vfunc_17 (0x0029F580, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007F0590[];

namespace pure3d {

class d3dFBEffectsShader
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void* vfunc_17();
};

void* d3dFBEffectsShader::vfunc_17()
{
    return DAT_007F0590;
}

}
