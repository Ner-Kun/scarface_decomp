// verify: python portal/verify.py reports/to_submit/pc_00563570.cpp --va 0x00563570 --bin pc --match 'sub_00563570'
// bin: pc
// va: 0x00563570
// unit: byte twin of xb 0x001546B0 (sub_001546B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00139350 (Proto 0x00139350), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00563570 (Proto 0x001546B0, 44 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00443A00(int);

class Class_00563570
{
public:
    int sub_00563570();
    char m_pad00[0x88];
    int m_Field88; // +0x88
};

int Class_00563570::sub_00563570()
{
    int t2;

    t2 = sub_00443A00(m_Field88);
    if (!t2) {
        return t2;
    }
    return *(int*)(sub_00443A00(m_Field88) + 16);
}
