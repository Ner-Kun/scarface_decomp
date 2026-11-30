// verify: python portal/verify.py reports/to_submit/pc_00448640.cpp --va 0x00448640 --bin pc --match 'sub_00448640@Class_00448640'
// bin: pc
// va: 0x00448640
// what: Says whether any entry in the pointer list at +0x20..+0x24 has the given value at its +0x14.
// how: twin
// unit: byte twin of xb 0x0002ECE0 (xb_0002ECE0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

struct Entry_00448640
{
    char m_pad00[0x14];
    int m_Field14;               // +0x14
};

class Class_00448640
{
public:
    bool sub_00448640(int value);
    char m_pad00[0x20];
    Entry_00448640** m_Begin;    // +0x20
    Entry_00448640** m_End;      // +0x24
};

bool Class_00448640::sub_00448640(int value)
{
    for (Entry_00448640** it = m_Begin; it != m_End; ++it) {
        if ((*it)->m_Field14 == value) {
            return true;
        }
    }
    return false;
}
