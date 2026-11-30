// verify: python portal/verify.py reports/to_submit/pc_0051C040.cpp --va 0x0051C040 --bin pc --match 'sub_0051C040'
// bin: pc
// va: 0x0051C040
// unit: byte twin of xb 0x00112FC0 (sub_00112FC0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0051C040 (0x00112FC0, 10 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0051C040
{
public:
    int sub_0051C040();
    char m_pad00[0x74];
    int m_Field74; // +0x74
};

int Class_0051C040::sub_0051C040()
{
    return (m_Field74 << 28) >> 28;
}
