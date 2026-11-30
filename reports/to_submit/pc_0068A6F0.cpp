// verify: python portal/verify.py reports/to_submit/pc_0068A6F0.cpp --va 0x0068A6F0 --bin pc --match 'sub_0068A6F0'
// bin: pc
// va: 0x0068A6F0
// what: Stores its argument in the field at +0x28 and returns it.
// how: twin
// unit: byte twin of xb 0x000DCD10 (xb_000DCD10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class Class_0068A6F0
{
public:
    int sub_0068A6F0(int a1);
    char m_pad00[0x28];
    int m_Field28; // +0x28
};

int Class_0068A6F0::sub_0068A6F0(int a1)
{
    m_Field28 = a1;
    return a1;
}
