// verify: python portal/verify.py reports/to_submit/pc_004E8AF0.cpp --va 0x004E8AF0 --bin pc --match 'sub_004E8AF0'
// bin: pc
// va: 0x004E8AF0
// unit: byte twin of xb 0x00224300 (sub_00224300): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004E8AF0 (0x00224300, 18 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004E8AF0
{
public:
    int sub_004E8AF0(int a1, bool a2);
};

int Class_004E8AF0::sub_004E8AF0(int a1, bool a2)
{
    *(unsigned char*)(a1 + (int)this + 196) += a2;
    return a1;
}
