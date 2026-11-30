// verify: python portal/verify.py reports/to_submit/pc_004BF5B0.cpp --va 0x004BF5B0 --bin pc --match 'sub_004BF5B0'
// bin: pc
// va: 0x004BF5B0
// unit: byte twin of xb 0x00098B90 (sub_00098B90): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004BF5B0 (0x00098B90, 23 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004BF5B0
{
public:
    Class_004BF5B0* sub_004BF5B0(int a1);
    int m_Field00; // +0x00
};

Class_004BF5B0* Class_004BF5B0::sub_004BF5B0(int a1)
{
    int r_ecx;

    r_ecx = (int)this;
    r_ecx = a1;
    if (!a1) {
        m_Field00 = a1;
        return this;
    }
    r_ecx = *(int*)(r_ecx + 16);
    m_Field00 = r_ecx;
    return this;
}
