// verify: python portal/verify.py reports/to_submit/pc_004C8F10.cpp --va 0x004C8F10 --bin pc
// bin: pc
// va: 0x004C8F10
// what: Sets both components of a two-component vector to zero.
// unit: the 2003 unit pure3d/p3d/anim/vertexanimobject.cpp (inline of radmath); same text under both PC rows
// how: written from the PC disassembly; name and declaration from the 2003 Hit & Run reference pack (hnr-src-2003), checked here by the compiler
// tool: claude-opus-5-5

// hnr-src-2003: the 2003 engine declares this function as `void __thiscall RadicalMathLibrary::Vector2::Clear(void)`.

namespace math {
class Vector2
{
public:
    float x;
    float y;
    void Clear();
};

void Vector2::Clear()
{
    x = 0.0f;
    y = 0.0f;
}
}
