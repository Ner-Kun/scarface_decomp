// verify: python portal/verify.py reports/to_submit/pc_0058BEB0.cpp --va 0x0058BEB0 --bin pc --match 'sub_0058BEB0'
// bin: pc
// va: 0x0058BEB0
// unit: byte twin of xb 0x0017BE30 (sub_0017BE30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0015B7F0 (Proto 0x0015B7F0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0058BEB0 (Proto 0x0017BE30, 33 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00443A00(int);

class Class_0058BEB0
{
public:
    bool sub_0058BEB0();
    char m_pad00[0x4];
    int m_Field04; // +0x04
    char m_pad08[0x4];
    int m_Field0C; // +0x0C
};

bool Class_0058BEB0::sub_0058BEB0()
{
    if (sub_00443A00(m_Field04)) {
        if (m_Field0C != 5) goto L_1D;
        return true;
    }
L_1D:
    return false;
}
