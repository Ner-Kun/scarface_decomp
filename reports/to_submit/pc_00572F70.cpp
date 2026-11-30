// verify: python portal/verify.py reports/to_submit/pc_00572F70.cpp --va 0x00572F70 --bin pc --match 'sub_00572F70'
// bin: pc
// va: 0x00572F70
// what: Returns the number at +0x94 of the object pointed to at +0xB4, or the constant at 0x0039D664 when there is none.
// how: twin
// unit: byte twin of xb 0x001649D0 (sub_001649D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'float through a pointer or a default', checked on decomp.me preset 266 by exa (the xb match), carried over by port_twins.py

extern "C" const float DAT_00763FFC;

struct Obj_00572F70
{
    char m_pad00[0x94];
    float m_Field94; // +0x94
};

class Class_00572F70
{
public:
    float sub_00572F70();
    char m_pad00[0xB4];
    Obj_00572F70* m_FieldB4; // +0xB4
};

float Class_00572F70::sub_00572F70()
{
    if (m_FieldB4)
        return m_FieldB4->m_Field94;
    return DAT_00763FFC;
}
