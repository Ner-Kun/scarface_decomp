// verify: python portal/verify.py reports/to_submit/pc_00510360.cpp --va 0x00510360 --bin pc --match 'sub_00510360'
// bin: pc
// va: 0x00510360
// unit: byte twin of xb 0x001079B0 (sub_001079B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00510360 (0x001079B0, 59 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00517EE0(int);
    int sub_005184E0();
};

extern "C" int __cdecl sub_00443A00(int);

class Class_00510360
{
public:
    void sub_00510360();
    void sub_004F8070(int);
    char m_pad00[0x160];
    int m_Field160; // +0x160
};

void Class_00510360::sub_00510360()
{
    sub_004F8070(((Object*)sub_00443A00(m_Field160))->sub_005184E0());
    ((Object*)sub_00443A00(m_Field160))->sub_00517EE0(1);
}
