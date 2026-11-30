// verify: python portal/verify.py reports/to_submit/pc_00401250.cpp --va 0x00401250 --bin pc --match 'sub_00401250'
// bin: pc
// va: 0x00401250
// unit: byte twin of xb 0x000CA1F0 (sub_000CA1F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00401250 (0x000CA1F0, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00401250
{
public:
    Class_00401250* sub_00401250();
    int m_Field00; // +0x00
    bool m_Field04; // +0x04
};

Class_00401250* Class_00401250::sub_00401250()
{
    m_Field00 = 0;
    m_Field04 = false;
    return this;
}
