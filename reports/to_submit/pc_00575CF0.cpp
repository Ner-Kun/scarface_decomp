// verify: python portal/verify.py reports/to_submit/pc_00575CF0.cpp --va 0x00575CF0 --bin pc --match 'sub_00575CF0'
// bin: pc
// va: 0x00575CF0
// unit: byte twin of xb 0x00167430 (sub_00167430): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00575CF0 (0x00167430, 33 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_004BF5B0(int);
};

class Class_00575CF0
{
public:
    int sub_00575CF0(int a1, int a2);
    char m_pad00[0x150];
    int m_Field150; // +0x150
};

int Class_00575CF0::sub_00575CF0(int a1, int a2)
{
    int r_eax;

    r_eax = a2;
    m_Field150 = a2;
    r_eax = a1;
    if (a1) {
        r_eax = ((Object*)(int)this + 340)->sub_004BF5B0(a1);
    }
    return r_eax;
}
