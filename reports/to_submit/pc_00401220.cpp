// verify: python portal/verify.py reports/to_submit/pc_00401220.cpp --va 0x00401220 --bin pc --match 'sub_00401220' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00401220
// unit: same source as xb 0x000CA1C0 (sub_000CA1C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00401220 (0x000CA1C0, 20 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0080AC04;

class Class_00401220
{
public:
    bool sub_00401220();
    int m_Field00; // +0x00
};

bool Class_00401220::sub_00401220()
{
    return *(int*)(DAT_0080AC04 + 44) >= m_Field00;
}
