// verify: python portal/verify.py reports/to_submit/pc_0058E820.cpp --va 0x0058E820 --bin pc --match 'sub_0058E820'
// bin: pc
// va: 0x0058E820
// what: Returns the address of the member at +0x94.
// how: twin
// unit: byte twin of xb 0x0017E710 (xb_0017E710): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class Class_0058E820
{
public:
    void* sub_0058E820();
    char m_pad00[0x94];
    int m_Field94; // +0x94
};

void* Class_0058E820::sub_0058E820()
{
    return &m_Field94;
}
