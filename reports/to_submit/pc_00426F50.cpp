// verify: python portal/verify.py reports/to_submit/pc_00426F50.cpp --va 0x00426F50 --bin pc --match 'sub_00426F50'
// bin: pc
// va: 0x00426F50
// unit: byte twin of xb 0x000189E0 (sub_000189E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00426F50 (0x000189E0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00426F50
{
public:
    int sub_00426F50();
    int m_Field00; // +0x00
};

int Class_00426F50::sub_00426F50()
{
    return *(int*)(m_Field00 + 24);
}
