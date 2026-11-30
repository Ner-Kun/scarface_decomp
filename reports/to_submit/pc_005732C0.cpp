// verify: python portal/verify.py reports/to_submit/pc_005732C0.cpp --va 0x005732C0 --bin pc --match 'sub_005732C0'
// bin: pc
// va: 0x005732C0
// unit: byte twin of xb 0x00164D20 (sub_00164D20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005732C0 (0x00164D20, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_005732C0
{
public:
    void sub_005732C0();
    char m_pad00[0x3C8];
    unsigned char m_Field3C8; // +0x3C8
};

void Class_005732C0::sub_005732C0()
{
    m_Field3C8 = 255;
}
