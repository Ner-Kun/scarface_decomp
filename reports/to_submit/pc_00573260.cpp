// verify: python portal/verify.py reports/to_submit/pc_00573260.cpp --va 0x00573260 --bin pc --match 'sub_00573260'
// bin: pc
// va: 0x00573260
// unit: byte twin of xb 0x00164CC0 (sub_00164CC0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00573260 (0x00164CC0, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00573260
{
public:
    bool sub_00573260();
    char m_pad00[0x167];
    bool m_Field167; // +0x167
};

bool Class_00573260::sub_00573260()
{
    return m_Field167;
}
