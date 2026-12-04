// verify: python portal/verify.py reports/to_submit/pc_004AC0A0.cpp --va 0x004AC0A0 --bin pc
// bin: pc
// va: 0x004AC0A0
// what: Sets up a look-up record with both of its values at 1.0.
// unit: the 2003 unit pure3d/p3d/effects/particleemitter.cpp
// how: written from the PC disassembly; name and declaration from the 2003 Hit & Run reference pack (hnr-src-2003), checked here by the compiler
// tool: claude-opus-5-5

// hnr-src-2003: the 2003 engine declares this function as `__thiscall BaseLookUp::BaseLookUp(void)`.

class BaseLookUp
{
public:
    float m_Field00;
    float m_Field04;
    BaseLookUp();
};

BaseLookUp::BaseLookUp()
    : m_Field00(1.0f), m_Field04(1.0f)
{
}
