// verify: python portal/verify.py reports/to_submit/pc_00669FD0.cpp --va 0x00669FD0 --bin pc --match 'vfunc_12@SimpleFrameController@pure3d@@|vfunc_12@SimpleFrameController@pure3d@'
// bin: pc
// va: 0x00669FD0
// what: Returns the number at +0x10 of the object pointed to at +0x30, or the constant at 0x0039F068 when there is none.
// how: twin
// unit: byte twin of xb 0x00273400 (pure3d::SimpleFrameController::vfunc_12): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'float through a pointer or a default', checked on decomp.me preset 266 by exa (the xb match), carried over by port_twins.py

extern "C" const float DAT_00737760;

struct Obj_00669FD0
{
    char m_pad00[0x10];
    float m_Field10; // +0x10
};

class Class_00669FD0
{
public:
    float sub_00669FD0();
    char m_pad00[0x30];
    Obj_00669FD0* m_Field30; // +0x30
};

float Class_00669FD0::sub_00669FD0()
{
    if (m_Field30)
        return m_Field30->m_Field10;
    return DAT_00737760;
}
