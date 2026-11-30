// verify: python portal/verify.py reports/to_submit/pc_005E0150.cpp --va 0x005E0150 --bin pc --match 'sub_005E0150@Class_005E0150'
// bin: pc
// va: 0x005E0150
// what: Returns what 0x260B00 of the object at +0xB0 answers, or 0.0 when there is none.
// how: twin
// unit: byte twin of xb 0x001C8E20 (xb_001C8E20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class Class_00689750
{
public:
    float sub_00689750();
};

class Class_005E0150
{
public:
    float sub_005E0150();
    char m_pad00[0xB0];
    Class_00689750* m_FieldB0;   // +0xB0
};

float Class_005E0150::sub_005E0150()
{
    if (m_FieldB0) {
        return m_FieldB0->sub_00689750();
    }
    return 0.0f;
}
