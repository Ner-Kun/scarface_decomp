// verify: python portal/verify.py reports/to_submit/pc_006DD1C0.cpp --va 0x006DD1C0 --bin pc
// bin: pc
// va: 0x006DD1C0
// what: DirectInput input point: stores the range (minimum at +0x24, maximum at +0x28).
// unit: the 2003 unit radcore/src/radcontroller/directinputcontroller.cpp; same text under both PC rows
// how: written from the PC disassembly; name and declaration from the 2003 Hit & Run reference pack (hnr-src-2003), checked here by the compiler
// tool: claude-opus-5-5

// hnr-src-2003: the 2003 engine declares this function as `virtual void __thiscall radControllerInputPointDirectInput::SetRange(float, float)`.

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

void ControllerInputPointDirectInput::SetRange(float minimum, float maximum)
{
    m_Field24 = minimum;
    m_Field28 = maximum;
}
}
