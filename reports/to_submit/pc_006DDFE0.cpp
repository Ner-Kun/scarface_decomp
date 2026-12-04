// verify: python portal/verify.py reports/to_submit/pc_006DDFE0.cpp --va 0x006DDFE0 --bin pc
// bin: pc
// va: 0x006DDFE0
// what: DirectInput controller: asks its device (slot 5 of the COM interface at +0x25C) about the buffer at +0x1C; connected when it returns 0.
// unit: the 2003 unit radcore/src/radcontroller/directinputcontroller.cpp; /G7 (the /G6 row gives other bytes)
// how: written from the PC disassembly; name and declaration from the 2003 Hit & Run reference pack (hnr-src-2003), checked here by the compiler
// tool: claude-opus-5-5

// hnr-src-2003: the 2003 engine declares this function as `virtual bool __thiscall radControllerDirectInput::IsConnected(void)`.

namespace core {
struct Class_006DDFE0_Device
{
    virtual long __stdcall vfunc_00() = 0;
    virtual long __stdcall vfunc_01() = 0;
    virtual long __stdcall vfunc_02() = 0;
    virtual long __stdcall vfunc_03() = 0;
    virtual long __stdcall vfunc_04() = 0;
    virtual long __stdcall vfunc_05(void* state) = 0;
};

class ControllerDirectInput
{
public:
    virtual bool IsConnected();
    char m_pad04[0x18];
    char m_Field1C[0x240];          // +0x1C
    Class_006DDFE0_Device* m_Device; // +0x25C
};

bool ControllerDirectInput::IsConnected()
{
    if (m_Device->vfunc_05(m_Field1C) == 0)
    {
        return true;
    }
    return false;
}
}
