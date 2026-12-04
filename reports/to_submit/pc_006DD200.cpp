// verify: python portal/verify.py reports/to_submit/pc_006DD200.cpp --va 0x006DD200 --bin pc
// bin: pc
// va: 0x006DD200
// what: DirectInput input point: stores the tolerance at +0x20, clamped to 0..1.
// unit: the 2003 unit radcore/src/radcontroller/directinputcontroller.cpp; same text under both PC rows
// how: written from the PC disassembly; name and declaration from the 2003 Hit & Run reference pack (hnr-src-2003), checked here by the compiler
// tool: claude-opus-5-5

// hnr-src-2003: the 2003 engine declares this function as `virtual void __thiscall radControllerInputPointDirectInput::SetTolerance(float)`.

namespace core {
class ControllerInputPointDirectInput
{
public:
    virtual void SetTolerance(float tolerance);
    char m_pad04[0x1C];
    float m_Field20; // +0x20
};

void ControllerInputPointDirectInput::SetTolerance(float tolerance)
{
    if (tolerance < 0.0f)
    {
        m_Field20 = 0.0f;
    }
    else if (tolerance > 1.0f)
    {
        m_Field20 = 1.0f;
    }
    else
    {
        m_Field20 = tolerance;
    }
}
}
