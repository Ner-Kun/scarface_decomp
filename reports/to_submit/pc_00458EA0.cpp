// verify: python portal/verify.py reports/to_submit/pc_00458EA0.cpp --va 0x00458EA0 --bin pc --match 'sub_00458EA0'
// bin: pc
// va: 0x00458EA0
// unit: byte twin of xb 0x000401E0 (sub_000401E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00458EA0 (0x000401E0, 31 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00458A20(int);
};

extern "C" int DAT_008108A0;

class Class_00458EA0
{
public:
    void sub_00458EA0();
    char m_pad00[0x1C];
    unsigned char m_Field1C; // +0x1C
};

void Class_00458EA0::sub_00458EA0()
{
    if (DAT_008108A0) {
        if (!(m_Field1C & 2)) goto L_1D;
        ((Object*)DAT_008108A0)->sub_00458A20((int)this);
        m_Field1C &= 253;
    }
L_1D:
    ;
}
