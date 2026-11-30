// verify: python portal/verify.py reports/to_submit/pc_004FE460.cpp --va 0x004FE460 --bin pc --match 'sub_004FE460'
// bin: pc
// va: 0x004FE460
// unit: byte twin of xb 0x000F5750 (sub_000F5750): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000E1450 (Proto 0x000E1450), which was matched first;
// its addresses and names were swapped for this function's.
// sub_004FE460 (Proto 0x000F5750, 22 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_005755D0();
};

extern "C" int __cdecl sub_00443A00(int);

class Class_004FE460
{
public:
    void sub_004FE460();
    char m_pad00[0x84];
    int m_Field84; // +0x84
};

void Class_004FE460::sub_004FE460()
{
    ((Object*)sub_00443A00(m_Field84))->sub_005755D0();
}
