// verify: python portal/verify.py reports/to_submit/pc_004FE440.cpp --va 0x004FE440 --bin pc --match 'sub_004FE440'
// bin: pc
// va: 0x004FE440
// unit: byte twin of xb 0x000F5730 (sub_000F5730): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000E1430 (Proto 0x000E1430), which was matched first;
// its addresses and names were swapped for this function's.

// sub_004FE440 (Proto 0x000F5730, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_005755D0();
};

extern "C" int __cdecl sub_00443A00(int);

class Class_004FE440
{
public:
    int sub_004FE440();
    char m_pad00[0x84];
    int m_Field84; // +0x84
};

int Class_004FE440::sub_004FE440()
{
    return ((Object*)sub_00443A00(m_Field84))->sub_005755D0() != 0;
}
