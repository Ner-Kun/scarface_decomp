// verify: python portal/verify.py reports/to_submit/pc_00484CE0.cpp --va 0x00484CE0 --bin pc --match 'sub_00484CE0'
// bin: pc
// va: 0x00484CE0
// unit: byte twin of xb 0x000C6E90 (sub_000C6E90): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00484CE0 (0x000C6E90, 5 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00484CE0
{
public:
    void sub_00484CE0();
    char m_pad00[0x39];
    bool m_Field39; // +0x39
};

void Class_00484CE0::sub_00484CE0()
{
    m_Field39 = false;
}
