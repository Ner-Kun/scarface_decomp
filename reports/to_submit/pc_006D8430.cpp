// verify: python portal/verify.py reports/to_submit/pc_006D8430.cpp --va 0x006D8430 --bin pc --match 'sub_006D8430@Class_006D8430'
// bin: pc
// va: 0x006D8430
// what: Stores 10 at +0x40 and returns the object.
// how: twin
// unit: same source as xb 0x002F68D0 (xb_002F68D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class Class_006D8430
{
public:
    Class_006D8430* sub_006D8430();
    char m_pad00[0x40];
    int m_Field40;               // +0x40
};

Class_006D8430* Class_006D8430::sub_006D8430()
{
    m_Field40 = 10;
    return this;
}
