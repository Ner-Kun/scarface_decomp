// verify: python portal/verify.py reports/to_submit/pc_004FDB50.cpp --va 0x004FDB50 --bin pc --match 'sub_004FDB50'
// bin: pc
// va: 0x004FDB50
// unit: byte twin of xb 0x000F4E60 (sub_000F4E60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_004FDB50 (0x000F4E60, 56 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00572750(int);
    bool sub_005729B0();
};

extern "C" int __cdecl sub_00443A00(int);

class Class_004FDB50
{
public:
    void sub_004FDB50(bool a1);
    char m_pad00[0x84];
    int m_Field84; // +0x84
    char m_pad88[0x4D9];
    bool m_Field561; // +0x561
};

void Class_004FDB50::sub_004FDB50(bool a1)
{
    int t2;

    m_Field561 = a1;
    if (!a1) {
        t2 = sub_00443A00(m_Field84);
        if (!((Object*)t2)->sub_005729B0()) {
            ((Object*)t2)->sub_00572750(0);
        }
    }
}
