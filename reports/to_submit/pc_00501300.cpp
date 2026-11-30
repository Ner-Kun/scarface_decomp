// verify: python portal/verify.py reports/to_submit/pc_00501300.cpp --va 0x00501300 --bin pc --match 'sub_00501300'
// bin: pc
// va: 0x00501300
// unit: byte twin of xb 0x000F8770 (sub_000F8770): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00501300 (0x000F8770, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field538
{
    void sub_004FE6C0(int);
};

extern "C" int __cdecl sub_00443A00(int);

class Class_00501300
{
public:
    void sub_00501300();
    char m_pad00[0x84];
    int m_Field84; // +0x84
    char m_pad88[0x4B0];
    Field538 m_Field538; // +0x538
};

void Class_00501300::sub_00501300()
{
    m_Field538.sub_004FE6C0(sub_00443A00(m_Field84));
}
