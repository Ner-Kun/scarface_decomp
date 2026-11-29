// verify: python portal/verify.py reports/to_submit/xb_0002ECE0.cpp --va 0x0002ECE0 --bin xb --match 'sub_0002ECE0@Class_0002ECE0'
// bin: xb
// va: 0x0002ECE0
// what: Says whether any entry in the pointer list at +0x20..+0x24 has the given value at its +0x14.
// unit: twin of 0x000CC730 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

struct Entry_0002ECE0
{
    char m_pad00[0x14];
    int m_Field14;               // +0x14
};

class Class_0002ECE0
{
public:
    bool sub_0002ECE0(int value);
    char m_pad00[0x20];
    Entry_0002ECE0** m_Begin;    // +0x20
    Entry_0002ECE0** m_End;      // +0x24
};

bool Class_0002ECE0::sub_0002ECE0(int value)
{
    for (Entry_0002ECE0** it = m_Begin; it != m_End; ++it) {
        if ((*it)->m_Field14 == value) {
            return true;
        }
    }
    return false;
}
