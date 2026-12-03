// verify: python portal/verify.py reports/to_submit/pc_00659EA0.cpp --va 0x00659EA0 --bin pc
// bin: pc
// va: 0x00659EA0
// what: Base context: returns the one extension object it has (the global at 0x007F04FC) for extension 0x100, else null.
// unit: the 2003 unit pure3d/pddi/base/basecontext.cpp
// how: written from the PC disassembly; name and declaration from the 2003 Hit & Run reference pack (hnr-src-2003), checked here by the compiler
// tool: claude-opus-5-5

// hnr-src-2003: the 2003 engine declares this function as `virtual pddiExtension * __thiscall pddiBaseContext::GetExtension(unsigned int)`.

extern "C" char DAT_007F04FC[];

namespace pure3d {
class pddiExtension;
class pddiBaseContext
{
public:
    virtual pddiExtension* GetExtension(unsigned int extension);
};

pddiExtension* pddiBaseContext::GetExtension(unsigned int extension)
{
    switch (extension)
    {
    case 0x100:
        return (pddiExtension*)DAT_007F04FC;
    }
    return 0;
}
}
