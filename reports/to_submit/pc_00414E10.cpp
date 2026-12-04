// verify: python portal/verify.py reports/to_submit/pc_00414E10.cpp --va 0x00414E10 --bin pc
// bin: pc
// va: 0x00414E10
// what: Drops one reference; when none are left the object deletes itself through its virtual destructor.
// unit: the 2003 unit pure3d/pddi/base/pddiobj.cpp
// how: written from the PC disassembly; name and declaration from the 2003 Hit & Run reference pack (hnr-src-2003), checked here by the compiler
// tool: claude-opus-5-5

// hnr-src-2003: the 2003 engine declares this function as `virtual void __thiscall pddiObject::Release(void)`.

namespace pure3d {
class pddiObject
{
public:
    virtual void vfunc_00();
    virtual void Release();
    virtual void vfunc_02();
    virtual ~pddiObject();
    int m_RefCount; // +0x04
};

void pddiObject::Release()
{
    m_RefCount--;
    if (m_RefCount < 1)
    {
        delete this;
    }
}
}
