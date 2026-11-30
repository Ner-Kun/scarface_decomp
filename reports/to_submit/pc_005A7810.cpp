// verify: python portal/verify.py reports/to_submit/pc_005A7810.cpp --va 0x005A7810 --bin pc --match 'sub_005A7810'
// bin: pc
// va: 0x005A7810
// unit: same source as xb 0x001A3870 (sub_001A3870): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005A7810 (0x001A3870, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_005A7810
{
public:
    void sub_005A7810();
    char m_pad00[0x54C];
    bool m_Field54C; // +0x54C
};

void Class_005A7810::sub_005A7810()
{
    m_Field54C = false;
}
