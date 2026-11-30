// verify: python portal/verify.py reports/to_submit/pc_00436650.cpp --va 0x00436650 --bin pc --match 'sub_00436650'
// bin: pc
// va: 0x00436650
// unit: byte twin of xb 0x000EA3F0 (sub_000EA3F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00436650 (0x000EA3F0, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00436650
{
public:
    float sub_00436650();
    char m_pad00[0x68];
    int m_Field68; // +0x68
};

float Class_00436650::sub_00436650()
{
    return *(float*)((int)this + (m_Field68 * 4) + 84);
}
