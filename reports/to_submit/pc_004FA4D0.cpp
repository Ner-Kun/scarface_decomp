// verify: python portal/verify.py reports/to_submit/pc_004FA4D0.cpp --va 0x004FA4D0 --bin pc --match 'sub_004FA4D0'
// bin: pc
// va: 0x004FA4D0
// unit: byte twin of xb 0x000F1770 (sub_000F1770): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004FA4D0 (0x000F1770, 33 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field530
{
    int sub_00401240();
    bool sub_00401260();
};

extern "C" char sub_0001869F[];

class Class_004FA4D0
{
public:
    int sub_004FA4D0();
    char m_pad00[0x530];
    Field530 m_Field530; // +0x530
};

int Class_004FA4D0::sub_004FA4D0()
{
    if (m_Field530.sub_00401260()) {
        return m_Field530.sub_00401240();
    }
    return (int)sub_0001869F;
}
