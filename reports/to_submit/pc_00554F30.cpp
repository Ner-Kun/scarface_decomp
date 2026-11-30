// verify: python portal/verify.py reports/to_submit/pc_00554F30.cpp --va 0x00554F30 --bin pc --match 'sub_00554F30'
// bin: pc
// va: 0x00554F30
// unit: same source as xb 0x00146910 (sub_00146910): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00554F30 (0x00146910, 41 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00443A00(int);

class Class_00554F30
{
public:
    void sub_00554F30(float a1);
    char m_pad00[0x28];
    int m_Field28; // +0x28
    char m_pad2C[0x14];
    float m_Field40; // +0x40
};

void Class_00554F30::sub_00554F30(float a1)
{
    int t2;

    m_Field40 = a1;
    t2 = sub_00443A00(m_Field28);
    if (t2) {
        *(float*)(t2 + 40) = a1;
    }
}
