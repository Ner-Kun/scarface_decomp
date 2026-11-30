// verify: python portal/verify.py reports/to_submit/pc_00587170.cpp --va 0x00587170 --bin pc --match 'sub_00587170'
// bin: pc
// va: 0x00587170
// what: Stores one number in an object.
// how: twin
// unit: same source as xb 0x00177F80 (sub_00177F80): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (symcov hint: cMissionData::SetMissionTimerLimit) (the xb match), carried over by port_twins.py

// sub_00587170 (0x00177F80, 17 bytes)

class Class_00587170
{
public:
    void sub_00587170(float value);

    char m_pad00[0x174];
    float m_Field174; // +0x174
};

// Sets the value.
void Class_00587170::sub_00587170(float value)
{
    m_Field174 = value;
}
