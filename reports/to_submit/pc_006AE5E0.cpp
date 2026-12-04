// verify: python portal/verify.py reports/to_submit/pc_006AE5E0.cpp --va 0x006AE5E0 --bin pc --match '??4ColourOffset'
// bin: pc
// va: 0x006AE5E0
// what: Colour offset: copies the four 16-bit parts of another one and returns itself.
// unit: the 2003 unit pure3d/p3d/anim/vertexanimobject.cpp; /G7 (the /G6 row gives other bytes)
// how: written from the PC disassembly; name and declaration from the 2003 Hit & Run reference pack (hnr-src-2003), checked here by the compiler
// tool: claude-opus-5-5

// hnr-src-2003: the 2003 engine declares this function as `tColourOffset & __thiscall tColourOffset::operator=(tColourOffset const &)`.

namespace pure3d {
class ColourOffset
{
public:
    short m_Field00;
    short m_Field02;
    short m_Field04;
    short m_Field06;
    ColourOffset& operator=(const ColourOffset& other);
};

ColourOffset& ColourOffset::operator=(const ColourOffset& other)
{
    m_Field00 = other.m_Field00;
    m_Field02 = other.m_Field02;
    m_Field04 = other.m_Field04;
    m_Field06 = other.m_Field06;
    return *this;
}
}
