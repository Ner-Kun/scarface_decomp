// verify: python portal/verify.py reports/to_submit/pc_0041E990.cpp --va 0x0041E990 --bin pc --match 'sub_0041E990'
// bin: pc
// va: 0x0041E990
// what: Reads flag bit 0 of the byte at +0x1C.
// how: twin
// unit: byte twin of xb 0x000E99B0 (sub_000E99B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'read one flag bit', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

class Class_0041E990
{
public:
    bool sub_0041E990();
    char m_pad00[0x1C];
    unsigned char m_Flag0 : 1;
};

bool Class_0041E990::sub_0041E990()
{
    return m_Flag0;
}
