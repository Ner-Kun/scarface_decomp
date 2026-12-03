// verify: python portal/verify.py reports/to_submit/pc_00657AC0.cpp --va 0x00657AC0 --bin pc --match '?UV@'
// bin: pc
// va: 0x00657AC0
// what: Writes a pair of texture coordinates into the numbered slot of the stream's UV array (+0x14).
// tool: the portal's starter code, named by claude-fable-5-2

// pure3d::d3dPrimStream::UV (PC 0x00657AC0, 28 bytes)
// The function's name is hnr-src-2003: the 2003 engine's name for the same code in the same slot of the
// twin class (declared there as `void UV(float, float, int)`). The argument and member types below are stand-ins read from
// this function's own instructions, not that declaration's.

namespace pure3d {

class d3dPrimStream
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual int UV(float a1, float a2, int a3);
    char m_pad04[0x10];
    int m_Field14; // +0x14
};

int d3dPrimStream::UV(float a1, float a2, int a3)
{
    *(float*)(m_Field14 + (a3 * 8)) = a1;
    *(float*)(m_Field14 + (a3 * 8) + 4) = a2;
    return a3;
}

}
