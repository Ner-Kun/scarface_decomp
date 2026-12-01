// verify: python portal/verify.py reports/to_submit/pc_004581F0.cpp --va 0x004581F0 --bin pc --match 'sub_004581F0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004581F0
// unit: same source as xb 0x0003E540 (sub_0003E540): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004581F0 (0x0003E540, 23 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00468AB0();
};

class Class_004581F0
{
public:
    void sub_004581F0(int a1);
    char m_pad00[0xC];
    bool m_Field0C; // +0x0C
};

void Class_004581F0::sub_004581F0(int a1)
{
    int r_eax;

    r_eax = m_Field0C;
    if ((unsigned char)r_eax) {
        if (!a1) goto L_14;
        r_eax = ((Object*)a1)->sub_00468AB0();
    }
L_14:
    return;
}
