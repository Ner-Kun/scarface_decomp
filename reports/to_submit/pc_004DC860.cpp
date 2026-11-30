// verify: python portal/verify.py reports/to_submit/pc_004DC860.cpp --va 0x004DC860 --bin pc --match 'sub_004DC860'
// bin: pc
// va: 0x004DC860
// what: Sets four numbers of an object to zero.
// how: twin
// unit: same source as xb 0x000A5670 (sub_000A5670): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (symcov hint: EARS::Modules::Sentient::HeadTrackAngleInfo::Init) (the xb match), carried over by port_twins.py

// sub_004DC860 (0x000A5670, 23 bytes)

class Class_004DC860
{
public:
    void sub_004DC860();

    float m_Field00; // +0x00
    float m_Field04; // +0x04
    float m_Field08; // +0x08
    float m_Field0C; // +0x0C
};

// Clears all four values.
void Class_004DC860::sub_004DC860()
{
    m_Field00 = 0.0f;
    m_Field04 = 0.0f;
    m_Field08 = 0.0f;
    m_Field0C = 0.0f;
}
