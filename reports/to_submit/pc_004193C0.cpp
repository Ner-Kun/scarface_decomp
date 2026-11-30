// verify: python portal/verify.py reports/to_submit/pc_004193C0.cpp --va 0x004193C0 --bin pc --match 'vfunc_04@LayeredAnimationAction@@|vfunc_04@LayeredAnimationAction@'
// bin: pc
// va: 0x004193C0
// what: Reads flag bit 0 of the byte at +0x10.
// how: twin
// unit: byte twin of xb 0x000E5280 (LayeredAnimationAction::vfunc_04): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'read one flag bit', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_004193C0
{
public:
    bool sub_004193C0();
    char m_pad00[0x10];
    unsigned char m_Flag0 : 1;
};

bool Class_004193C0::sub_004193C0()
{
    return m_Flag0;
}
