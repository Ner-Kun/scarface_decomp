// verify: python portal/verify.py reports/to_submit/pc_006DD5E0.cpp --va 0x006DD5E0 --bin pc
// bin: pc
// va: 0x006DD5E0
// what: DirectInput input point set-up: keeps the first value at +0x10 and stores what helper 0x006DD2D0 returns for (0, second value) at +0x14.
// unit: the 2003 unit radcore/src/radcontroller/directinputcontroller.cpp
// how: written from the PC disassembly; name and declaration from the 2003 Hit & Run reference pack (hnr-src-2003), checked here by the compiler
// tool: claude-opus-5-5

// hnr-src-2003: the 2003 engine declares this function as `virtual void __thiscall radControllerInputPointDirectInput::iInitialize(unsigned int, unsigned int)`.

namespace core {
class ControllerInputPointDirectInput
{
public:
    virtual void SetRange(float minimum, float maximum);
    virtual void iInitialize(unsigned int index, unsigned int type);
    float sub_006DD2D0(int a1, unsigned int a2);
    char m_pad04[0xC];
    unsigned int m_Field10; // +0x10
    float m_Field14;        // +0x14
    char m_pad18[0xC];
    float m_Field24;        // +0x24
    float m_Field28;        // +0x28
};

void ControllerInputPointDirectInput::iInitialize(unsigned int index, unsigned int type)
{
    m_Field10 = index;
    m_Field14 = sub_006DD2D0(0, type);
}
}
