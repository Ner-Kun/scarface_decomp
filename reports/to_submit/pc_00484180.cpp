// verify: python portal/verify.py reports/to_submit/pc_00484180.cpp --va 0x00484180 --bin pc --match 'sub_00484180' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00484180
// unit: same source as xb 0x000C6410 (sub_000C6410): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00484180 (0x000C6410, 24 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00484180
{
public:
    int sub_00484180(int a1);
    char m_pad00[0x68];
    int m_Field68; // +0x68
};

int Class_00484180::sub_00484180(int a1)
{
    int r_eax;

    r_eax = m_Field68;
    if (!r_eax) {
        return r_eax;
    }
    r_eax = (a1 * 52) + r_eax + 16;
    return r_eax;
}
