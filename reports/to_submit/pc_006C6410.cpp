// verify: python portal/verify.py reports/to_submit/pc_006C6410.cpp --va 0x006C6410 --bin pc --match 'sub_006C6410'
// bin: pc
// va: 0x006C6410
// unit: byte twin of xb 0x002E9670 (sub_002E9670): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_006C6410 (0x002E9670, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00663650(int);
};

class Class_006C6410
{
public:
    void sub_006C6410();
    char m_pad00[0x4];
    int m_Field04; // +0x04
};

void Class_006C6410::sub_006C6410()
{
    ((Object*)(int)this + 28)->sub_00663650((int)(&m_Field04));
}
