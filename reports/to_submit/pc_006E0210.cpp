// verify: python portal/verify.py reports/to_submit/pc_006E0210.cpp --va 0x006E0210 --bin pc --match '?GetChars@radString@'
// bin: pc
// va: 0x006E0210
// what: radString copy-out: copies up to size characters to the buffer; a null string gives an empty one.
// unit: the engine's radcore library; the 2003 engine's build of this function has the same bytes
// how: written from the PC disassembly; name and declaration from the 2003 Hit & Run reference pack (hnr-src-2003), checked here by the compiler
// tool: claude-fable-5-2

// hnr-src-2003: the 2003 engine declares this function as `virtual void radString::GetChars(char*, unsigned int) const`.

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
void radString::GetChars(char* pChars, unsigned int size) const
{
    if (pChars != 0 && size > 0)
    {
        if (!IsNull())
        {
            strncpy(pChars, m_pChars, size);
        }
        else
        {
            pChars[0] = 0;
        }
    }
}
