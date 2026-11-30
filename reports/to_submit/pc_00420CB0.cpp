// verify: python portal/verify.py reports/to_submit/pc_00420CB0.cpp --va 0x00420CB0 --bin pc --match 'sub_00420CB0@Class_00420CB0'
// bin: pc
// va: 0x00420CB0
// what: Copies a 64-byte block (16 words) into the object, then runs 0x2434D0 on it.
// how: twin
// unit: same source as xb 0x00012640 (xb_00012640): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

class Class_00420CB0
{
public:
    void sub_00420CB0(const Class_00420CB0& other);
    void sub_00660FF0();
    float m_Field00[16];         // +0x00
};

void Class_00420CB0::sub_00420CB0(const Class_00420CB0& other)
{
    *this = other;
    sub_00660FF0();
}
