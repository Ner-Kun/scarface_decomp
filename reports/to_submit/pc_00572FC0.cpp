// verify: python portal/verify.py reports/to_submit/pc_00572FC0.cpp --va 0x00572FC0 --bin pc --match 'sub_00572FC0'
// bin: pc
// va: 0x00572FC0
// what: Stores one number in an object.
// how: twin
// unit: same source as xb 0x00164A40 (sub_00164A40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (symcov hint: EARS::Audio::AMixer::MixChannel::SetUIAttenuation) (the xb match), carried over by port_twins.py

// sub_00572FC0 (0x00164A40, 17 bytes)

class Class_00572FC0
{
public:
    void sub_00572FC0(float value);

    char m_pad00[0x124];
    float m_Field124; // +0x124
};

// Sets the value.
void Class_00572FC0::sub_00572FC0(float value)
{
    m_Field124 = value;
}
