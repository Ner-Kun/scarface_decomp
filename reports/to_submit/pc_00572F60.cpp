// verify: python portal/verify.py reports/to_submit/pc_00572F60.cpp --va 0x00572F60 --bin pc --match 'sub_00572F60'
// bin: pc
// va: 0x00572F60
// what: Stores one number in an object.
// how: twin
// unit: same source as xb 0x001649B0 (sub_001649B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (symcov hint: cEffectSpikes::SetScale(float)) (the xb match), carried over by port_twins.py

// sub_00572F60 (0x001649B0, 17 bytes)

class Class_00572F60
{
public:
    void sub_00572F60(float value);

    char m_pad00[0x12C];
    float m_Field12C; // +0x12C
};

// Sets the value.
void Class_00572F60::sub_00572F60(float value)
{
    m_Field12C = value;
}
