// verify: python portal/verify.py reports/to_submit/pc_00657AA0.cpp --va 0x00657AA0 --bin pc --match '?Colour@'
// bin: pc
// va: 0x00657AA0
// what: Writes a colour into the numbered slot of the stream's colour array (+0x10).
// tool: the portal's starter code, named by claude-fable-5-2

// pure3d::d3dPrimStream::Colour (PC 0x00657AA0, 17 bytes)
// The function's name is hnr-src-2003: the 2003 engine's name for the same code in the same slot of the
// twin class (declared there as `void Colour(pddiColour, int)`). The argument and member types below are stand-ins read from
// this function's own instructions, not that declaration's.

namespace pure3d {

class d3dPrimStream
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual int Colour(int a1, int a2);
    char m_pad04[0xC];
    int m_Field10; // +0x10
};

int d3dPrimStream::Colour(int a1, int a2)
{
    int t1;

    t1 = m_Field10;
    *(int*)(m_Field10 + (a2 * 4)) = a1;
    return t1;
}

}
