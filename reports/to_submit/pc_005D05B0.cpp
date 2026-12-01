// verify: python portal/verify.py reports/to_submit/pc_005D05B0.cpp --va 0x005D05B0 --bin pc --match 'sub_005D05B0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005D05B0
// unit: same source as xb 0x001A5200 (sub_001A5200): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005D05B0 (0x001A5200, 18 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_005D05B0
{
public:
    void sub_005D05B0(bool a1);
    char m_pad00[0x1B4];
    bool m_Field1B4; // +0x1B4
};

void Class_005D05B0::sub_005D05B0(bool a1)
{
    m_Field1B4 = !a1;
    !a1;
}
