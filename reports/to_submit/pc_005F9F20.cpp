// verify: python portal/verify.py reports/to_submit/pc_005F9F20.cpp --va 0x005F9F20 --bin pc --match 'sub_005F9F20'
// bin: pc
// va: 0x005F9F20
// unit: byte twin of xb 0x001E0B60 (sub_001E0B60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005F9F20 (0x001E0B60, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_005F9F20
{
public:
    int sub_005F9F20(int a1);
    char m_pad00[0x10C];
    int m_Field10C; // +0x10C
};

int Class_005F9F20::sub_005F9F20(int a1)
{
    m_Field10C = a1;
    return a1;
}
