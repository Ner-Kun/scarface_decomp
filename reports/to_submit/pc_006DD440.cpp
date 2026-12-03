// verify: python portal/verify.py reports/to_submit/pc_006DD440.cpp --va 0x006DD440 --bin pc --match 'vfunc_10@ControllerInputPointDirectInput'
// bin: pc
// va: 0x006DD440
// what: Writes the stored value at +0x18 out when asked, and returns the blend of +0x24 towards +0x28 by the factor at +0x14.
// unit: same class as its Xbox twin xb 0x00248190; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones and the member offsets / virtual slots moved to the PC layout
// tool: claude-opus-5-5

// Same machine code as core::ControllerInputPointDirectInput::vfunc_10 (Proto 0x00205540), which was matched first;
// its addresses and names were swapped for this function's.

// core::ControllerInputPointDirectInput::vfunc_10 (Proto 0x00248190, 28 bytes)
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
    virtual float vfunc_10(int a1);
    char m_pad04[0x10];
    float m_Field14; // +0x14
    int m_Field18; // +0x18
    char m_pad1C[0x8];
    float m_Field24; // +0x24
    float m_Field28; // +0x28
};

float ControllerInputPointDirectInput::vfunc_10(int a1)
{
    if (a1) {
        *(int*)a1 = m_Field18;
    }
    return ((m_Field28 - m_Field24) * m_Field14) + m_Field24;
}

}
