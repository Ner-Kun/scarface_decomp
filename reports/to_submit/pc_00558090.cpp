// verify: python portal/verify.py reports/to_submit/pc_00558090.cpp --va 0x00558090 --bin pc --match 'sub_00558090'
// bin: pc
// va: 0x00558090
// unit: same source as xb 0x00149AA0 (sub_00149AA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00558090 (0x00149AA0, 41 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00443A00(int);

class Class_00558090
{
public:
    void sub_00558090(float a1);
    char m_pad00[0x2C];
    int m_Field2C; // +0x2C
    char m_pad30[0xC];
    float m_Field3C; // +0x3C
};

void Class_00558090::sub_00558090(float a1)
{
    int t2;

    m_Field3C = a1;
    t2 = sub_00443A00(m_Field2C);
    if (t2) {
        *(float*)(t2 + 40) = a1;
    }
}
