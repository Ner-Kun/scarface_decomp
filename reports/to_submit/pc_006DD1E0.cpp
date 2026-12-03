// verify: python portal/verify.py reports/to_submit/pc_006DD1E0.cpp --va 0x006DD1E0 --bin pc --match '?GetRange@'
// bin: pc
// va: 0x006DD1E0
// what: Writes the input point's range (+0x24 and +0x28) to the two pointers given, each only when it is not null.
// tool: the portal's starter code, named by claude-fable-5-2

// core::ControllerInputPointDirectInput::GetRange (PC 0x006DD1E0, 29 bytes)
// The function's name is hnr-src-2003: the 2003 engine's name for the same code in the same slot of the
// twin class (declared there as `void GetRange(float*, float*)`). The argument and member types below are stand-ins read from
// this function's own instructions, not that declaration's.

namespace core {

class ControllerInputPointDirectInput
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
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual int GetRange(int a1, int a2);
};

int ControllerInputPointDirectInput::GetRange(int a1, int a2)
{
    int r_eax, r_ecx;

    r_ecx = (int)this;
    r_eax = a1;
    if (a1) {
        *(int*)r_eax = *(int*)(r_ecx + 36);
    }
    r_eax = a2;
    if (a2) {
        r_ecx = *(int*)(r_ecx + 40);
        *(int*)r_eax = r_ecx;
    }
    return r_eax;
}

}
