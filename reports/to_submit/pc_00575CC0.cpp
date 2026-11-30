// verify: python portal/verify.py reports/to_submit/pc_00575CC0.cpp --va 0x00575CC0 --bin pc --match 'sub_00575CC0'
// bin: pc
// va: 0x00575CC0
// unit: byte twin of xb 0x00167400 (sub_00167400): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00575CC0 (0x00167400, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004FA400(int);
};

extern "C" int __cdecl sub_00443A00(int);

class Class_00575CC0
{
public:
    void sub_00575CC0(int a1);
    char m_pad00[0xE8];
    int m_FieldE8; // +0xE8
};

void Class_00575CC0::sub_00575CC0(int a1)
{
    int t2;

    t2 = sub_00443A00(m_FieldE8);
    if (t2) {
        ((Object*)t2)->sub_004FA400(a1);
        return;
    }
}
