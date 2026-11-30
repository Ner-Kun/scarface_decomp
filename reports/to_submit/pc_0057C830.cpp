// verify: python portal/verify.py reports/to_submit/pc_0057C830.cpp --va 0x0057C830 --bin pc --match 'sub_0057C830'
// bin: pc
// va: 0x0057C830
// unit: byte twin of xb 0x0016E2C0 (sub_0016E2C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0057C830 (0x0016E2C0, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0057C830
{
public:
    float sub_0057C830();
    char m_pad00[0x43C];
    float m_Field43C; // +0x43C
};

float Class_0057C830::sub_0057C830()
{
    return m_Field43C;
}
