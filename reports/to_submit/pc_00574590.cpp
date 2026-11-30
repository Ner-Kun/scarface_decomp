// verify: python portal/verify.py reports/to_submit/pc_00574590.cpp --va 0x00574590 --bin pc --match 'sub_00574590'
// bin: pc
// va: 0x00574590
// unit: byte twin of xb 0x00165C30 (sub_00165C30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00574590 (0x00165C30, 40 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field2AC
{
    int sub_0058BA40();
    bool sub_0058BEE0();
};

class Class_00574590
{
public:
    int sub_00574590();
    char m_pad00[0x2AC];
    Field2AC m_Field2AC; // +0x2AC
};

int Class_00574590::sub_00574590()
{
    if (m_Field2AC.sub_0058BA40()) {
        if (m_Field2AC.sub_0058BEE0()) goto L_24;
        return 1;
    }
L_24:
    return 0;
}
