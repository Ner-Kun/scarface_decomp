// verify: python portal/verify.py reports/to_submit/pc_0067BA40.cpp --va 0x0067BA40 --bin pc --match 'sub_0067BA40'
// bin: pc
// va: 0x0067BA40
// unit: byte twin of xb 0x00021880 (sub_00021880): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0067BA40 (0x00021880, 10 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0067BA40
{
public:
    int sub_0067BA40(int a1);
    char m_pad00[0x10];
    int m_Field10; // +0x10
};

int Class_0067BA40::sub_0067BA40(int a1)
{
    m_Field10 = a1;
    return a1;
}
