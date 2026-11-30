// verify: python portal/verify.py reports/to_submit/pc_005A91B0.cpp --va 0x005A91B0 --bin pc --match 'sub_005A91B0'
// bin: pc
// va: 0x005A91B0
// unit: byte twin of xb 0x001A5FF0 (sub_001A5FF0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005A91B0 (0x001A5FF0, 26 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0074EFEC[];
extern "C" int __cdecl sub_00444540(int, int);

class Class_005A91B0
{
public:
    void sub_005A91B0();
    char m_pad00[0x94];
    int m_Field94; // +0x94
};

void Class_005A91B0::sub_005A91B0()
{
    m_Field94 = sub_00444540((int)DAT_0074EFEC, 0);
}
