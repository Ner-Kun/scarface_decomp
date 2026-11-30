// verify: python portal/verify.py reports/to_submit/pc_00517B80.cpp --va 0x00517B80 --bin pc --match 'sub_00517B80'
// bin: pc
// va: 0x00517B80
// unit: byte twin of xb 0x0010EB00 (sub_0010EB00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00517B80 (0x0010EB00, 24 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00517B80
{
public:
    int sub_00517B80(int a1, int a2);
    char m_pad00[0x30];
    int m_Field30; // +0x30
    int m_Field34; // +0x34
    int m_Field38; // +0x38
};

int Class_00517B80::sub_00517B80(int a1, int a2)
{
    m_Field34 = a1;
    m_Field38 = a2;
    m_Field30 = 1;
    return a1;
}
