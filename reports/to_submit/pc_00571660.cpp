// verify: python portal/verify.py reports/to_submit/pc_00571660.cpp --va 0x00571660 --bin pc --match 'sub_00571660'
// bin: pc
// va: 0x00571660
// unit: byte twin of xb 0x00163340 (sub_00163340): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00571660 (0x00163340, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00571660
{
public:
    int sub_00571660();
    char m_pad00[0x42C];
    int m_Field42C; // +0x42C
};

int Class_00571660::sub_00571660()
{
    return m_Field42C;
}
