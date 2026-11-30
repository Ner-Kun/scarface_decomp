// verify: python portal/verify.py reports/to_submit/xb_00267E60.cpp --va 0x00267E60 --bin xb --match 'vfunc_01@d3dExtAntialiasControl@pure3d@'
// bin: xb
// va: 0x00267E60
// what: Hands its one-byte argument on to 0x32DE10.
// unit: twin of 0x001670F0 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

extern "C" void __stdcall sub_0032DE10(int value);

namespace pure3d {

class d3dExtAntialiasControl
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01(unsigned char value);
};

void d3dExtAntialiasControl::vfunc_01(unsigned char value)
{
    sub_0032DE10(value);
}

}
