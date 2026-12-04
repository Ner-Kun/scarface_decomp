// verify: python portal/verify.py reports/to_submit/pc_006E0020.cpp --va 0x006E0020 --bin pc --match '?Equals@radString@' --flags "/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4"
// bin: pc
// va: 0x006E0020
// what: radString equals text: a null pointer equals only a null string; otherwise compares the characters.
// unit: the engine's radcore library; the 2003 engine's build of this function has the same bytes
// how: written from the PC disassembly; name and declaration from the 2003 Hit & Run reference pack (hnr-src-2003), checked here by the compiler
// tool: claude-fable-5-2

// hnr-src-2003: the 2003 engine declares this function as `virtual bool radString::Equals(const char*)`.

#define _DLL
#include <string.h>

class radString
{
public:
    virtual void AddRef();
    virtual void Release();
    virtual bool Equals(const char* pChars);
    bool IsNull() const { return m_Null; }
    int m_Pad[3];
    char* m_pChars;
    unsigned int m_Size : 31;
    unsigned int m_Null : 1;
};
bool radString::Equals(const char* pChars)
{
    if (pChars != 0)
    {
        if (!IsNull())
        {
            return strcmp(m_pChars, pChars) == 0;
        }
    }
    else if (IsNull())
    {
        return true;
    }
    return false;
}
