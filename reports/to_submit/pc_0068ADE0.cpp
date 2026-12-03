// verify: python portal/verify.py reports/to_submit/pc_0068ADE0.cpp --va 0x0068ADE0 --bin pc
// bin: pc
// va: 0x0068ADE0
// what: Texture builder: when it has a target (+0x04), copies the given bytes straight into its buffer at +0x14.
// unit: the 2003 unit pure3d/p3d/imagefactory.cpp; /G7 (the /G6 row gives other bytes)
// how: written from the PC disassembly; name and declaration from the 2003 Hit & Run reference pack (hnr-src-2003), checked here by the compiler
// tool: claude-opus-5-5

// hnr-src-2003: the 2003 engine declares this function as `virtual void __thiscall TextureBuilder::DirectCopy(unsigned char *, int)`.

#include <string.h>

namespace pure3d {
class TextureBuilder
{
public:
    virtual void DirectCopy(unsigned char* data, int size);
    int m_Field04;              // +0x04
    char m_pad08[0xC];
    unsigned char* m_Field14;   // +0x14
};

void TextureBuilder::DirectCopy(unsigned char* data, int size)
{
    if (m_Field04 != 0)
    {
        memcpy(m_Field14, data, size);
    }
}
}
