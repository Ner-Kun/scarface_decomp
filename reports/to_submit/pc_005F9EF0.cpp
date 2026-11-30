// verify: python portal/verify.py reports/to_submit/pc_005F9EF0.cpp --va 0x005F9EF0 --bin pc --match 'sub_005F9EF0'
// bin: pc
// va: 0x005F9EF0
// unit: byte twin of xb 0x001E0B30 (sub_001E0B30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005F9EF0 (0x001E0B30, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_005F9EF0
{
public:
    int sub_005F9EF0();
    char m_pad00[0xF4];
    int m_FieldF4; // +0xF4
};

int Class_005F9EF0::sub_005F9EF0()
{
    return m_FieldF4;
}
