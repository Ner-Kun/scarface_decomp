// verify: python portal/verify.py reports/to_submit/pc_00420AD0.cpp --va 0x00420AD0 --bin pc --match 'sub_00420AD0'
// bin: pc
// va: 0x00420AD0
// unit: byte twin of xb 0x00012440 (sub_00012440): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00420AD0 (0x00012440, 9 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_00801774;

class Class_00420AD0
{
public:
    int sub_00420AD0();
    char m_pad00[0x4];
    int m_Field04; // +0x04
};

int Class_00420AD0::sub_00420AD0()
{
    int t1;

    t1 = m_Field04;
    DAT_00801774 = m_Field04;
    return t1;
}
