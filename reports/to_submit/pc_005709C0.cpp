// verify: python portal/verify.py reports/to_submit/pc_005709C0.cpp --va 0x005709C0 --bin pc --match 'sub_005709C0'
// bin: pc
// va: 0x005709C0
// unit: byte twin of xb 0x001624B0 (sub_001624B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005709C0 (0x001624B0, 4 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_005709C0
{
public:
    void sub_005709C0();
    bool m_Field00; // +0x00
};

void Class_005709C0::sub_005709C0()
{
    m_Field00 = true;
}
