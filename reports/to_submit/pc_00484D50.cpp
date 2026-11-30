// verify: python portal/verify.py reports/to_submit/pc_00484D50.cpp --va 0x00484D50 --bin pc --match 'sub_00484D50'
// bin: pc
// va: 0x00484D50
// unit: byte twin of xb 0x000C6F00 (sub_000C6F00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00484D50 (0x000C6F00, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00484D50
{
public:
    bool sub_00484D50();
    char m_pad00[0x3A];
    bool m_Field3A; // +0x3A
};

bool Class_00484D50::sub_00484D50()
{
    bool t1;

    t1 = m_Field3A;
    m_Field3A = true;
    return t1;
}
