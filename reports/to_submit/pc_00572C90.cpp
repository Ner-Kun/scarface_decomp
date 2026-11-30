// verify: python portal/verify.py reports/to_submit/pc_00572C90.cpp --va 0x00572C90 --bin pc --match 'sub_00572C90'
// bin: pc
// va: 0x00572C90
// unit: byte twin of xb 0x001646F0 (sub_001646F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00572C90 (0x001646F0, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00572C90
{
public:
    bool sub_00572C90();
    char m_pad00[0x111];
    bool m_Field111; // +0x111
};

bool Class_00572C90::sub_00572C90()
{
    return m_Field111;
}
