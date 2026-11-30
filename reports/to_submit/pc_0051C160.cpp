// verify: python portal/verify.py reports/to_submit/pc_0051C160.cpp --va 0x0051C160 --bin pc --match 'sub_0051C160'
// bin: pc
// va: 0x0051C160
// unit: byte twin of xb 0x00113030 (sub_00113030): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0051C160 (0x00113030, 9 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0051C160
{
public:
    int sub_0051C160();
    char m_pad00[0x7C];
    int m_Field7C; // +0x7C
};

int Class_0051C160::sub_0051C160()
{
    return m_Field7C & 4095;
}
