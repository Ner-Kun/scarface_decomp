// verify: python portal/verify.py reports/to_submit/pc_00573110.cpp --va 0x00573110 --bin pc --match 'sub_00573110'
// bin: pc
// va: 0x00573110
// unit: byte twin of xb 0x00164B70 (sub_00164B70): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00573110 (0x00164B70, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00573110
{
public:
    float sub_00573110();
    char m_pad00[0x414];
    float m_Field414; // +0x414
};

float Class_00573110::sub_00573110()
{
    return m_Field414;
}
