// verify: python portal/verify.py reports/to_submit/pc_004FA2A0.cpp --va 0x004FA2A0 --bin pc --match 'sub_004FA2A0'
// bin: pc
// va: 0x004FA2A0
// unit: byte twin of xb 0x000F1530 (sub_000F1530): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004FA2A0 (0x000F1530, 15 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0080AC04;

class Class_004FA2A0
{
public:
    int sub_004FA2A0();
    char m_pad00[0x228];
    int m_Field228; // +0x228
};

int Class_004FA2A0::sub_004FA2A0()
{
    return *(int*)(DAT_0080AC04 + 44) - m_Field228;
}
