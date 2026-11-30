// verify: python portal/verify.py reports/to_submit/pc_005FE800.cpp --va 0x005FE800 --bin pc --match 'sub_005FE800'
// bin: pc
// va: 0x005FE800
// unit: same source as xb 0x001E5360 (sub_001E5360): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_005FE800 (0x001E5360, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_005FE800
{
public:
    void sub_005FE800();
    char m_pad00[0xCB];
    bool m_FieldCB; // +0xCB
};

void Class_005FE800::sub_005FE800()
{
    m_FieldCB = true;
}
