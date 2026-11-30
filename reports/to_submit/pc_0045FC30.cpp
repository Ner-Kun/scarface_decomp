// verify: python portal/verify.py reports/to_submit/pc_0045FC30.cpp --va 0x0045FC30 --bin pc --match 'sub_0045FC30'
// bin: pc
// va: 0x0045FC30
// unit: byte twin of xb 0x00045F90 (sub_00045F90): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0045FC30 (0x00045F90, 17 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_0045FC30
{
public:
    int sub_0045FC30(int a1);
    char m_pad00[0x38];
    int m_Field38; // +0x38
};

int Class_0045FC30::sub_0045FC30(int a1)
{
    int t1;

    t1 = m_Field38;
    *(bool*)(*(int*)(m_Field38 + (a1 * 4)) + 69) = false;
    return t1;
}
