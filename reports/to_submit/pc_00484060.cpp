// verify: python portal/verify.py reports/to_submit/pc_00484060.cpp --va 0x00484060 --bin pc --match 'sub_00484060'
// bin: pc
// va: 0x00484060
// unit: byte twin of xb 0x000C6300 (sub_000C6300): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00484060 (0x000C6300, 4 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00484060
{
public:
    int sub_00484060();
    char m_pad00[0x6C];
    int m_Field6C; // +0x6C
};

int Class_00484060::sub_00484060()
{
    return m_Field6C;
}
