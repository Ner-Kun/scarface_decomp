// verify: python portal/verify.py reports/to_submit/pc_006A3140.cpp --va 0x006A3140 --bin pc --match 'vfunc_14@Screen@frontend@pure3d@@|vfunc_14@Screen@frontend@pure3d@'
// bin: pc
// va: 0x006A3140
// what: Reads flag bit 0 of the byte at +0x24.
// how: twin
// unit: byte twin of xb 0x0028D580 (pure3d::frontend::Screen::vfunc_14): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'read one flag bit', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_006A3140
{
public:
    bool sub_006A3140();
    char m_pad00[0x24];
    unsigned char m_Flag0 : 1;
};

bool Class_006A3140::sub_006A3140()
{
    return m_Flag0;
}
