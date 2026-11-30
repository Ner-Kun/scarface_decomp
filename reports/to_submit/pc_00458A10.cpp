// verify: python portal/verify.py reports/to_submit/pc_00458A10.cpp --va 0x00458A10 --bin pc --match 'sub_00458A10'
// bin: pc
// va: 0x00458A10
// unit: byte twin of xb 0x0003EBC0 (sub_0003EBC0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00458A10 (0x0003EBC0, 15 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00458A10
{
public:
    int sub_00458A10(int a1);
    char m_pad00[0xC8];
    int m_FieldC8; // +0xC8
};

int Class_00458A10::sub_00458A10(int a1)
{
    m_FieldC8 = *(int*)a1;
    return a1;
}
