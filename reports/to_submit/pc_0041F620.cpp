// verify: python portal/verify.py reports/to_submit/pc_0041F620.cpp --va 0x0041F620 --bin pc --match 'sub_0041F620'
// bin: pc
// va: 0x0041F620
// unit: byte twin of xb 0x00184F10 (sub_00184F10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0041F620 (0x00184F10, 12 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0041F620
{
public:
    bool sub_0041F620(bool a1);
    char m_pad00[0x14];
    bool m_Field14; // +0x14
};

bool Class_0041F620::sub_0041F620(bool a1)
{
    m_Field14 = a1;
    return true;
}
