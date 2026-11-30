// verify: python portal/verify.py reports/to_submit/pc_006099C0.cpp --va 0x006099C0 --bin pc --match 'sub_006099C0@Class_006099C0'
// bin: pc
// va: 0x006099C0
// what: Returns what 0x881E0 of the object at +0xC8 answers, or its own number at +0xCC when there is none.
// how: twin
// unit: byte twin of xb 0x001EEEF0 (xb_001EEEF0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class Class_004ACD80
{
public:
    float sub_004ACD80();
};

class Class_006099C0
{
public:
    float sub_006099C0();
    char m_pad00[0xC8];
    Class_004ACD80* m_FieldC8;   // +0xC8
    float m_FieldCC;             // +0xCC
};

float Class_006099C0::sub_006099C0()
{
    if (m_FieldC8) {
        return m_FieldC8->sub_004ACD80();
    }
    return m_FieldCC;
}
