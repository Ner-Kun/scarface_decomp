// verify: python portal/verify.py reports/to_submit/pc_00572FA0.cpp --va 0x00572FA0 --bin pc --match 'sub_00572FA0'
// bin: pc
// va: 0x00572FA0
// unit: byte twin of xb 0x00164A00 (sub_00164A00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00572FA0 (0x00164A00, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00572FA0
{
public:
    float sub_00572FA0();
    char m_pad00[0x120];
    float m_Field120; // +0x120
};

float Class_00572FA0::sub_00572FA0()
{
    return m_Field120;
}
