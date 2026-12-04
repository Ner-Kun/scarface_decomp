// verify: python portal/verify.py reports/to_submit/pc_006E0270.cpp --va 0x006E0270 --bin pc --match '?GetLength@radString@' --flags "/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4"
// bin: pc
// va: 0x006E0270
// what: radString length: 0 for a null string, otherwise the length of its text.
// unit: the engine's radcore library; the 2003 engine's build of this function has the same bytes
// how: written from the PC disassembly; name and declaration from the 2003 Hit & Run reference pack (hnr-src-2003), checked here by the compiler
// tool: claude-fable-5-2

// hnr-src-2003: the 2003 engine declares this function as `virtual unsigned int radString::GetLength() const`.

#define _DLL
#include <string.h>

class radString
{
public:
    virtual void AddRef();
    virtual void Release();
    virtual unsigned int GetLength() const;
    virtual void GetChars(char* pChars, unsigned int size) const;
    bool IsNull() const { return m_Null; }
    int m_Pad[3];
    char* m_pChars;
    unsigned int m_Size : 31;
    unsigned int m_Null : 1;
};
unsigned int radString::GetLength() const
{
    if (!IsNull())
    {
        return strlen(m_pChars);
    }
    return 0;
}
