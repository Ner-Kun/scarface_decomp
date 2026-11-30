// verify: python portal/verify.py reports/to_submit/pc_004431F0.cpp --va 0x004431F0 --bin pc --match 'sub_004431F0'
// bin: pc
// va: 0x004431F0
// unit: same source as xb 0x0002A580 (sub_0002A580): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004431F0 (0x0002A580, 17 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004431F0
{
public:
    int sub_004431F0();
    char m_pad00[0x90];
    int m_Field90; // +0x90
};

int Class_004431F0::sub_004431F0()
{
    int t1;

    t1 = m_Field90;
    if (m_Field90) {
        return *(int*)(t1 + 16);
    }
    return 0;
}
