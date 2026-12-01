// verify: python portal/verify.py reports/to_submit/pc_00566960.cpp --va 0x00566960 --bin pc --match 'sub_00566960' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00566960
// unit: same source as xb 0x00157FE0 (sub_00157FE0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0013CC30 (Proto 0x0013CC30), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00566960 (Proto 0x00157FE0, 17 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00443A00(int);

class Class_00566960
{
public:
    int sub_00566960();
    int m_Field00; // +0x00
};

int Class_00566960::sub_00566960()
{
    return !sub_00443A00(m_Field00);
}
