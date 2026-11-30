// verify: python portal/verify.py reports/to_submit/pc_006484B0.cpp --va 0x006484B0 --bin pc --match 'sub_006484B0'
// bin: pc
// va: 0x006484B0
// unit: byte twin of xb 0x00182910 (sub_00182910): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_006484B0 (0x00182910, 12 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_006484B0
{
public:
    bool sub_006484B0(int a1);
    char m_pad00[0x10];
    int m_Field10; // +0x10
};

bool Class_006484B0::sub_006484B0(int a1)
{
    m_Field10 = a1;
    return true;
}
