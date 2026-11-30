// verify: python portal/verify.py reports/to_submit/pc_004E8AD0.cpp --va 0x004E8AD0 --bin pc --match 'sub_004E8AD0@Class_004E8AD0'
// bin: pc
// va: 0x004E8AD0
// what: Returns the value two pointers down from +0x18, or 0 when +0x18 is not set.
// how: twin
// unit: same source as xb 0x002242F0 (xb_002242F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class Class_004E8AD0
{
public:
    int sub_004E8AD0();
    char m_pad00[0x18];
    int** m_Field18;             // +0x18
};

int Class_004E8AD0::sub_004E8AD0()
{
    if (m_Field18) {
        return **m_Field18;
    }
    return 0;
}
