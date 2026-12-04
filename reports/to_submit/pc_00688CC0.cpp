// verify: python portal/verify.py reports/to_submit/pc_00688CC0.cpp --va 0x00688CC0 --bin pc
// bin: pc
// va: 0x00688CC0
// what: Light: stores the sine and cosine of the given decay rotation angle about Y at +0x44 and +0x48.
// unit: the 2003 unit pure3d/p3d/light.cpp
// how: written from the PC disassembly; name and declaration from the 2003 Hit & Run reference pack (hnr-src-2003), checked here by the compiler
// tool: claude-opus-5-5

// hnr-src-2003: the 2003 engine declares this function as `void __thiscall tLight::SetDecayRotationY(float)`.

#include <math.h>

namespace pure3d {
class Light
{
public:
    char m_pad00[0x44];
    float m_Field44; // +0x44
    float m_Field48; // +0x48
    void SetDecayRotationY(float angle);
};

void Light::SetDecayRotationY(float angle)
{
    m_Field44 = (float)sin(angle);
    m_Field48 = (float)cos(angle);
}
}
