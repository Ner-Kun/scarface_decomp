// verify: python portal/verify.py reports/to_submit/pc_00668370.cpp --va 0x00668370 --bin pc --match 'sub_00668370'
// bin: pc
// va: 0x00668370
// unit: byte twin of xb 0x00098B60 (sub_00098B60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00668370 (0x00098B60, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00668370
{
public:
    Class_00668370* sub_00668370(int a1);
    int m_Field00; // +0x00
};

Class_00668370* Class_00668370::sub_00668370(int a1)
{
    m_Field00 = *(int*)a1;
    return this;
}
