// verify: python portal/verify.py reports/to_submit/pc_00509FE0.cpp --va 0x00509FE0 --bin pc --match 'sub_00509FE0'
// bin: pc
// va: 0x00509FE0
// unit: byte twin of xb 0x00101910 (sub_00101910): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00509FE0 (0x00101910, 15 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00509FE0
{
public:
    int sub_00509FE0(int a1);
    char m_pad00[0x34];
    int m_Field34; // +0x34
};

int Class_00509FE0::sub_00509FE0(int a1)
{
    if ((unsigned int)m_Field34 < (unsigned int)a1) {
        m_Field34 = a1;
    }
    return a1;
}
