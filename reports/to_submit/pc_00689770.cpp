// verify: python portal/verify.py reports/to_submit/pc_00689770.cpp --va 0x00689770 --bin pc --match 'sub_00689770'
// bin: pc
// va: 0x00689770
// what: Returns the number at +0x184 of the object pointed to at +0xC, or the constant at 0x0039D584 when there is none.
// how: twin
// unit: byte twin of xb 0x00260B20 (sub_00260B20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'float through a pointer or a default', checked on decomp.me preset 266 by exa (the xb match), carried over by port_twins.py

extern "C" const float DAT_0072F994;

struct Obj_00689770
{
    char m_pad00[0x184];
    float m_Field184; // +0x184
};

class Class_00689770
{
public:
    float sub_00689770();
    char m_pad00[0xC];
    Obj_00689770* m_FieldC; // +0xC
};

float Class_00689770::sub_00689770()
{
    if (m_FieldC)
        return m_FieldC->m_Field184;
    return DAT_0072F994;
}
