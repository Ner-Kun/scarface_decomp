// verify: python portal/verify.py reports/to_submit/pc_0065F8D0.cpp --va 0x0065F8D0 --bin pc --match 'vfunc_04@d3dSimpleCBVLitShader@pure3d@@|vfunc_04@d3dSimpleCBVLitShader@pure3d@'
// bin: pc
// va: 0x0065F8D0
// unit: byte twin of xb 0x002C3E70 (pure3d::d3dSimpleCBVLitShader::vfunc_04): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (look-alike of 0x0004A760, names and addresses swapped) (the xb match), carried over by port_twins.py

// Same machine code as pure3d::d3dVehicleShader::vfunc_04 (0x002829C0), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::d3dSimpleCBVLitShader::vfunc_04 (0x002C3E70, 6 bytes)
extern "C" char DAT_007680E8[];

namespace pure3d {

class d3dSimpleCBVLitShader
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void* vfunc_04();
};

void* d3dSimpleCBVLitShader::vfunc_04()
{
    return DAT_007680E8;
}

}
