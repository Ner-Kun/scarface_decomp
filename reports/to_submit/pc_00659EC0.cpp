// verify: python portal/verify.py reports/to_submit/pc_00659EC0.cpp --va 0x00659EC0 --bin pc
// bin: pc
// va: 0x00659EC0
// what: Base context: says whether an extension is supported; only extension 0x100 is.
// unit: the 2003 unit pure3d/pddi/base/basecontext.cpp; /G6 per the pack
// how: written from the PC disassembly; name and declaration from the 2003 Hit & Run reference pack (hnr-src-2003), checked here by the compiler
// tool: claude-opus-5-5

// hnr-src-2003: the 2003 engine declares this function as `virtual bool __thiscall pddiBaseContext::VerifyExtension(unsigned int)`.

namespace pure3d {
class pddiBaseContext
{
public:
    virtual bool VerifyExtension(unsigned int extension);
};

bool pddiBaseContext::VerifyExtension(unsigned int extension)
{
    switch (extension)
    {
    case 0x100:
        return true;
    }
    return false;
}
}
