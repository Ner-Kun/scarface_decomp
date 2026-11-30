// verify: python portal/verify.py reports/to_submit/pc_00401240.cpp --va 0x00401240 --bin pc --match 'sub_00401240'
// bin: pc
// va: 0x00401240
// unit: byte twin of xb 0x000CA220 (sub_000CA220): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00401240 (0x000CA220, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0080AC04;

class Class_00401240
{
public:
    int sub_00401240();
    int m_Field00; // +0x00
};

int Class_00401240::sub_00401240()
{
    return *(int*)(DAT_0080AC04 + 44) - m_Field00;
}
