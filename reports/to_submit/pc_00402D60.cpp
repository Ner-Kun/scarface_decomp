// verify: python portal/verify.py reports/to_submit/pc_00402D60.cpp --va 0x00402D60 --bin pc --match 'sub_00402D60'
// bin: pc
// va: 0x00402D60
// unit: byte twin of xb 0x000CFF70 (sub_000CFF70): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00402D60 (0x000CFF70, 19 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00402D60
{
public:
    int sub_00402D60(int a1);
    char m_pad00[0x194];
    int m_Field194; // +0x194
};

int Class_00402D60::sub_00402D60(int a1)
{
    return *(unsigned char*)(*(int*)m_Field194 + a1);
}
