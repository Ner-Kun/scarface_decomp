// verify: python portal/verify.py reports/to_submit/pc_006579D0.cpp --va 0x006579D0 --bin pc --match '?Coord@'
// bin: pc
// va: 0x006579D0
// what: Writes a position's three numbers where the stream's position pointer (+0x08) points, then calls the stream's own function 0x00657A00.
// tool: claude-fable-5-2

// pure3d::d3dPrimStream::Coord (PC 0x006579D0, 37 bytes)
// The function's name is hnr-src-2003: the 2003 engine's name for the same code in the same slot of the
// twin class (declared there as `void Coord(float, float, float)`). The argument and member types below are stand-ins read from
// this function's own instructions, not that declaration's.

namespace pure3d {

class d3dPrimStream
{
public:
    virtual void Coord(int a1, int a2, int a3);
    void sub_00657A00();
    char m_pad04[0x4];
    int m_Field08; // +0x08
};

void d3dPrimStream::Coord(int a1, int a2, int a3)
{
    *(int*)m_Field08 = a1;
    *(int*)(m_Field08 + 4) = a2;
    *(int*)(m_Field08 + 8) = a3;
    sub_00657A00();
}

}
