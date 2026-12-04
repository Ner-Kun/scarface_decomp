// verify: python portal/verify.py reports/to_submit/pc_00652BF0.cpp --va 0x00652BF0 --bin pc
// bin: pc
// va: 0x00652BF0
// what: Shader base set-up: base object first, then a serial number taken from the global shader counter at +0x0C.
// unit: the 2003 unit pure3d/pddi/dx8/shaders/shader.cpp
// how: written from the PC disassembly; name and declaration from the 2003 Hit & Run reference pack (hnr-src-2003), checked here by the compiler
// tool: claude-opus-5-5

// hnr-src-2003: the 2003 engine declares this function as `__thiscall pddiBaseShader::pddiBaseShader(void)`.

extern "C" int DAT_00830A58;

namespace pure3d {
class pddiObject
{
public:
    pddiObject();
    virtual void vfunc_00();
};

class pddiBaseShader : public pddiObject
{
public:
    pddiBaseShader();
    char m_pad04[0x8];
    int m_Field0C; // +0x0C
};

pddiBaseShader::pddiBaseShader()
{
    m_Field0C = DAT_00830A58;
    DAT_00830A58++;
}
}
