// verify: python portal/verify.py reports/to_submit/pc_00580B10.cpp --va 0x00580B10 --bin pc --match 'sub_00580B10'
// bin: pc
// va: 0x00580B10
// unit: byte twin of xb 0x00171DC0 (sub_00171DC0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00580B10 (0x00171DC0, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00580B10
{
public:
    bool sub_00580B10();
    char m_pad00[0x8B];
    bool m_Field8B; // +0x8B
};

bool Class_00580B10::sub_00580B10()
{
    return m_Field8B;
}
