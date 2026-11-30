// verify: python portal/verify.py reports/to_submit/pc_004B7B90.cpp --va 0x004B7B90 --bin pc --match 'sub_004B7B90@Class_004B7B90'
// bin: pc
// va: 0x004B7B90
// what: Stores a value in the slot with the given index of the array at +0x0C.
// how: twin
// unit: byte twin of xb 0x00093190 (xb_00093190): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class Class_004B7B90
{
public:
    void sub_004B7B90(int value, unsigned char index);
    char m_pad00[0x0C];
    int m_Field0C[1];            // +0x0C
};

void Class_004B7B90::sub_004B7B90(int value, unsigned char index)
{
    m_Field0C[index] = value;
}
