// verify: python portal/verify.py reports/to_submit/pc_00602420.cpp --va 0x00602420 --bin pc --match 'sub_00602420@Class_00602420'
// bin: pc
// va: 0x00602420
// what: Returns whether its second argument is non-zero and equals the entry with the given index in the array at +0x90.
// how: twin
// unit: byte twin of xb 0x001E8270 (xb_001E8270): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class Class_00602420
{
public:
    bool sub_00602420(int index, int value);
    char m_pad00[0x90];
    int m_Field90[1];            // +0x90
};

bool Class_00602420::sub_00602420(int index, int value)
{
    if (value && value == m_Field90[index]) {
        return true;
    }
    return false;
}
