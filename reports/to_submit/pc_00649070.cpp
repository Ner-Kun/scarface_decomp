// verify: python portal/verify.py reports/to_submit/pc_00649070.cpp --va 0x00649070 --bin pc --match 'sub_00649070'
// bin: pc
// va: 0x00649070
// unit: byte twin of xb 0x000E8090 (sub_000E8090): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00649070 (0x000E8090, 12 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00649070
{
public:
    bool sub_00649070(int a1);
    char m_pad00[0x1C];
    int m_Field1C; // +0x1C
};

bool Class_00649070::sub_00649070(int a1)
{
    m_Field1C = a1;
    return true;
}
