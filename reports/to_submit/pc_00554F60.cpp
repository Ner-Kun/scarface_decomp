// verify: python portal/verify.py reports/to_submit/pc_00554F60.cpp --va 0x00554F60 --bin pc --match 'sub_00554F60'
// bin: pc
// va: 0x00554F60
// unit: same source as xb 0x00146940 (sub_00146940): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00554F60 (0x00146940, 37 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0054C020(float);
};

extern "C" int __cdecl sub_00443A00(int);

class Class_00554F60
{
public:
    void sub_00554F60(float a1);
    char m_pad00[0x28];
    int m_Field28; // +0x28
    char m_pad2C[0x18];
    float m_Field44; // +0x44
};

void Class_00554F60::sub_00554F60(float a1)
{
    int t2;

    m_Field44 = a1;
    t2 = sub_00443A00(m_Field28);
    if (t2) {
        ((Object*)t2)->sub_0054C020(a1);
        return;
    }
}
