// verify: python portal/verify.py reports/to_submit/pc_004DE6E0.cpp --va 0x004DE6E0 --bin pc --match 'sub_004DE6E0'
// bin: pc
// va: 0x004DE6E0
// unit: byte twin of xb 0x000B9930 (sub_000B9930): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004DE6E0 (0x000B9930, 26 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00636740();
};

extern "C" int __cdecl sub_00443A00(int);

class Class_004DE6E0
{
public:
    int sub_004DE6E0();
    char m_pad00[0x7C];
    int m_Field7C; // +0x7C
};

int Class_004DE6E0::sub_004DE6E0()
{
    int t2;

    t2 = sub_00443A00(m_Field7C);
    if (t2) {
        return ((Object*)t2)->sub_00636740();
    }
    return 0;
}
