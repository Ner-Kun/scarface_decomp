// verify: python portal/verify.py reports/to_submit/pc_00573280.cpp --va 0x00573280 --bin pc --match 'sub_00573280'
// bin: pc
// va: 0x00573280
// unit: byte twin of xb 0x00164CE0 (sub_00164CE0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00573280 (0x00164CE0, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00573280
{
public:
    bool sub_00573280(bool a1);
    char m_pad00[0x16C];
    bool m_Field16C; // +0x16C
};

bool Class_00573280::sub_00573280(bool a1)
{
    m_Field16C = a1;
    return a1;
}
