// verify: python portal/verify.py reports/to_submit/pc_0057C820.cpp --va 0x0057C820 --bin pc --match 'sub_0057C820'
// bin: pc
// va: 0x0057C820
// unit: byte twin of xb 0x0016E2B0 (sub_0016E2B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0057C820 (0x0016E2B0, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" float DAT_00763FFC;

class Class_0057C820
{
public:
    float sub_0057C820();
    char m_pad00[0x434];
    float m_Field434; // +0x434
};

float Class_0057C820::sub_0057C820()
{
    return m_Field434 - DAT_00763FFC;
}
