// verify: python portal/verify.py reports/to_submit/pc_00414790.cpp --va 0x00414790 --bin pc --match 'sub_00414790'
// bin: pc
// va: 0x00414790
// unit: byte twin of xb 0x000E0360 (sub_000E0360): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00414790 (0x000E0360, 9 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00414790
{
public:
    float sub_00414790();
    char m_pad00[0xA0];
    int m_FieldA0; // +0xA0
};

float Class_00414790::sub_00414790()
{
    return *(float*)m_FieldA0;
}
