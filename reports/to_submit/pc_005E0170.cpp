// verify: python portal/verify.py reports/to_submit/pc_005E0170.cpp --va 0x005E0170 --bin pc --match 'sub_005E0170'
// bin: pc
// va: 0x005E0170
// unit: byte twin of xb 0x001C8E40 (sub_001C8E40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005E0170 (0x001C8E40, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct FieldB0
{
    void sub_00689900();
};

class Class_005E0170
{
public:
    void sub_005E0170();
    char m_pad00[0xB0];
    FieldB0* m_FieldB0; // +0xB0
};

void Class_005E0170::sub_005E0170()
{
    m_FieldB0->sub_00689900();
}
