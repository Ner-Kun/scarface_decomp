// verify: python portal/verify.py reports/to_submit/pc_005E0130.cpp --va 0x005E0130 --bin pc --match 'sub_005E0130@Class_005E0130'
// bin: pc
// va: 0x005E0130
// what: Returns what 0x260B20 of the object at +0xB0 answers, or 0.0 when there is none.
// how: twin
// unit: byte twin of xb 0x001C8E00 (xb_001C8E00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class Class_00689770
{
public:
    float sub_00689770();
};

class Class_005E0130
{
public:
    float sub_005E0130();
    char m_pad00[0xB0];
    Class_00689770* m_FieldB0;   // +0xB0
};

float Class_005E0130::sub_005E0130()
{
    if (m_FieldB0) {
        return m_FieldB0->sub_00689770();
    }
    return 0.0f;
}
