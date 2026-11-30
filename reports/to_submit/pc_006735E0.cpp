// verify: python portal/verify.py reports/to_submit/pc_006735E0.cpp --va 0x006735E0 --bin pc --match 'sub_006735E0'
// bin: pc
// va: 0x006735E0
// unit: byte twin of xb 0x000B81A0 (sub_000B81A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_006735E0 (0x000B81A0, 10 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_006735E0
{
public:
    int sub_006735E0(int a1);
    char m_pad00[0x14];
    int m_Field14; // +0x14
};

int Class_006735E0::sub_006735E0(int a1)
{
    m_Field14 = a1;
    return a1;
}
