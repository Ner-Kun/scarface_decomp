// verify: python portal/verify.py reports/to_submit/pc_00522A50.cpp --va 0x00522A50 --bin pc --match 'sub_00522A50'
// bin: pc
// va: 0x00522A50
// unit: same source as xb 0x00119920 (sub_00119920): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00522A50 (0x00119920, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00522A50
{
public:
    bool sub_00522A50(bool a1);
    char m_pad00[0x573];
    bool m_Field573; // +0x573
};

bool Class_00522A50::sub_00522A50(bool a1)
{
    m_Field573 = a1;
    return a1;
}
