// verify: python portal/verify.py reports/to_submit/pc_006DD1E0.cpp --va 0x006DD1E0 --bin pc --match 'vfunc_12@ControllerInputPointDirectInput'
// bin: pc
// va: 0x006DD1E0
// what: Writes the two range values at +0x24 and +0x28 out through the non-null pointers given.
// unit: same class as its Xbox twin xb 0x002481D0; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones and the member offsets / virtual slots moved to the PC layout
// tool: claude-opus-5-5

// Same machine code as core::ControllerInputPointDirectInput::vfunc_12 (Proto 0x00205580), which was matched first;
// its addresses and names were swapped for this function's.
// core::ControllerInputPointDirectInput::vfunc_12 (Proto 0x002481D0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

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
    virtual int vfunc_12(int a1, int a2);
};

int ControllerInputPointDirectInput::vfunc_12(int a1, int a2)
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
