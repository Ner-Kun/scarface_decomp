// verify: python portal/verify.py reports/to_submit/pc_006EB480.cpp --va 0x006EB480 --bin pc --match 'sub_006EB480'
// bin: pc
// va: 0x006EB480
// what: Sets the field at +0x14 to 4.
// how: twin
// unit: byte twin of xb 0x00241760 (xb_00241760): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class Class_006EB480
{
public:
    void sub_006EB480();
    char m_pad00[0x14];
    int m_Field14; // +0x14
};

void Class_006EB480::sub_006EB480()
{
    m_Field14 = 4;
}
