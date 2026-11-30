// verify: python portal/verify.py reports/to_submit/pc_0044DE70.cpp --va 0x0044DE70 --bin pc --match 'sub_0044DE70@Class_0044DE70'
// bin: pc
// va: 0x0044DE70
// what: Passes its three arguments on to 0x34730 of the same object, with the 16-bit value at +0x0C as the second.
// how: twin
// unit: byte twin of xb 0x00034A10 (xb_00034A10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class Class_0044DE70
{
public:
    void sub_0044DE70(int a1, int a2, int a3);
    void sub_0044DA30(int a1, int a2, int a3, int a4);
    char m_pad00[0x0C];
    short m_Field0C;             // +0x0C
};

void Class_0044DE70::sub_0044DE70(int a1, int a2, int a3)
{
    sub_0044DA30(a1, m_Field0C, a2, a3);
}
