// verify: python portal/verify.py reports/to_submit/pc_00484D00.cpp --va 0x00484D00 --bin pc --match 'sub_00484D00' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00484D00
// unit: same source as xb 0x000C6EB0 (sub_000C6EB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00484D00 (0x000C6EB0, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_005D9BA0(void);

class Class_00484D00
{
public:
    void sub_00484D00();
    char m_pad00[0x39];
    bool m_Field39; // +0x39
};

void Class_00484D00::sub_00484D00()
{
    int r_eax;

    r_eax = m_Field39;
    if ((unsigned char)r_eax) {
        sub_005D9BA0();
    }
}
