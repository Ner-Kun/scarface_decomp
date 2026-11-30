// verify: python portal/verify.py reports/to_submit/pc_00669FF0.cpp --va 0x00669FF0 --bin pc --match 'vfunc_13@SimpleFrameController@pure3d@@|vfunc_13@SimpleFrameController@pure3d@'
// bin: pc
// va: 0x00669FF0
// what: Returns the number at +0xC of the object pointed to at +0x30, or the constant at 0x0039D584 when there is none.
// how: twin
// unit: byte twin of xb 0x00273420 (pure3d::SimpleFrameController::vfunc_13): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'float through a pointer or a default', checked on decomp.me preset 266 by exa (the xb match), carried over by port_twins.py

extern "C" const float DAT_0072F994;

struct Obj_00669FF0
{
    char m_pad00[0xC];
    float m_FieldC; // +0xC
};

class Class_00669FF0
{
public:
    float sub_00669FF0();
    char m_pad00[0x30];
    Obj_00669FF0* m_Field30; // +0x30
};

float Class_00669FF0::sub_00669FF0()
{
    if (m_Field30)
        return m_Field30->m_FieldC;
    return DAT_0072F994;
}
