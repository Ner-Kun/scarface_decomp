// verify: python portal/verify.py reports/to_submit/pc_0054C040.cpp --va 0x0054C040 --bin pc --match 'sub_0054C040'
// bin: pc
// va: 0x0054C040
// unit: byte twin of xb 0x0013D010 (sub_0013D010): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0054C040 (0x0013D010, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0054C040
{
public:
    float sub_0054C040();
    char m_pad00[0x104];
    float m_Field104; // +0x104
};

float Class_0054C040::sub_0054C040()
{
    return m_Field104;
}
