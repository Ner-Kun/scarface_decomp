// verify: python portal/verify.py reports/to_submit/pc_00572FD0.cpp --va 0x00572FD0 --bin pc --match 'sub_00572FD0'
// bin: pc
// va: 0x00572FD0
// unit: byte twin of xb 0x00164A60 (sub_00164A60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00572FD0 (0x00164A60, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00572FD0
{
public:
    float sub_00572FD0();
    char m_pad00[0x128];
    float m_Field128; // +0x128
};

float Class_00572FD0::sub_00572FD0()
{
    return m_Field128;
}
