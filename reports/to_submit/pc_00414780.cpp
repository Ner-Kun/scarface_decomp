// verify: python portal/verify.py reports/to_submit/pc_00414780.cpp --va 0x00414780 --bin pc --match 'sub_00414780'
// bin: pc
// va: 0x00414780
// unit: byte twin of xb 0x000E0350 (sub_000E0350): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00414780 (0x000E0350, 10 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00414780
{
public:
    int sub_00414780();
    char m_pad00[0xA0];
    int m_FieldA0; // +0xA0
};

int Class_00414780::sub_00414780()
{
    return *(int*)(m_FieldA0 + 8);
}
