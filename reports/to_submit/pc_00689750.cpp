// verify: python portal/verify.py reports/to_submit/pc_00689750.cpp --va 0x00689750 --bin pc --match 'sub_00689750@Class_00689750'
// bin: pc
// va: 0x00689750
// what: Returns what 0x295920 of the object at +0x0C answers, or 0.0 when there is none.
// how: twin
// unit: byte twin of xb 0x00260B00 (xb_00260B00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class Class_006A8000
{
public:
    float sub_006A8000();
};

class Class_00689750
{
public:
    float sub_00689750();
    char m_pad00[0x0C];
    Class_006A8000* m_Field0C;   // +0x0C
};

float Class_00689750::sub_00689750()
{
    if (m_Field0C) {
        return m_Field0C->sub_006A8000();
    }
    return 0.0f;
}
