// verify: python portal/verify.py reports/to_submit/pc_006331C0.cpp --va 0x006331C0 --bin pc --match 'sub_006331C0'
// bin: pc
// va: 0x006331C0
// unit: byte twin of xb 0x00213D80 (sub_00213D80): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_006331C0 (0x00213D80, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field2F0
{
    int sub_006E9820();
};

struct Object
{
    int sub_004C38E0();
};

class Class_006331C0
{
public:
    bool sub_006331C0();
    char m_pad00[0x2F0];
    Field2F0* m_Field2F0; // +0x2F0
};

bool Class_006331C0::sub_006331C0()
{
    Field2F0* t1;
    int t2;

    t1 = m_Field2F0;
    t2 = m_Field2F0->sub_006E9820();
    return t2 == ((Object*)(int)t1)->sub_004C38E0();
}
