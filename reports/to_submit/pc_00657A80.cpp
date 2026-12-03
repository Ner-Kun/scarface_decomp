// verify: python portal/verify.py reports/to_submit/pc_00657A80.cpp --va 0x00657A80 --bin pc --match '?Normal@'
// bin: pc
// va: 0x00657A80
// what: Writes a normal's three numbers where the stream's normal pointer (+0x0C) points.
// tool: the portal's starter code, named by claude-fable-5-2

// pure3d::d3dPrimStream::Normal (PC 0x00657A80, 32 bytes)
// The function's name is hnr-src-2003: the 2003 engine's name for the same code in the same slot of the
// twin class (declared there as `void Normal(float, float, float)`). The argument and member types below are stand-ins read from
// this function's own instructions, not that declaration's.

namespace pure3d {

class d3dPrimStream
{
public:
    virtual void vfunc_00();
    virtual int Normal(int a1, int a2, int a3);
    char m_pad04[0x8];
    int m_Field0C; // +0x0C
};

int d3dPrimStream::Normal(int a1, int a2, int a3)
{
    int t1;

    *(int*)m_Field0C = a1;
    *(int*)(m_Field0C + 4) = a2;
    t1 = m_Field0C;
    *(int*)(m_Field0C + 8) = a3;
    return t1;
}

}
