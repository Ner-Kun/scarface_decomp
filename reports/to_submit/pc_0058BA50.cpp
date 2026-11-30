// verify: python portal/verify.py reports/to_submit/pc_0058BA50.cpp --va 0x0058BA50 --bin pc --match 'sub_0058BA50'
// bin: pc
// va: 0x0058BA50
// unit: byte twin of xb 0x0017B9D0 (sub_0017B9D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0015B250 (Proto 0x0015B250), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0058BA50 (Proto 0x0017B9D0, 43 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_0060D710();
};

extern "C" int __cdecl sub_00443A00(int);

class Class_0058BA50
{
public:
    int sub_0058BA50();
    char m_pad00[0x4];
    int m_Field04; // +0x04
};

int Class_0058BA50::sub_0058BA50()
{
    if (sub_00443A00(m_Field04)) {
        return ((Object*)sub_00443A00(m_Field04))->sub_0060D710();
    }
    return 0;
}
