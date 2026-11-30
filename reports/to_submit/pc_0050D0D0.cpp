// verify: python portal/verify.py reports/to_submit/pc_0050D0D0.cpp --va 0x0050D0D0 --bin pc --match 'sub_0050D0D0'
// bin: pc
// va: 0x0050D0D0
// unit: byte twin of xb 0x001048C0 (sub_001048C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000EE3B0 (Proto 0x000EE3B0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0050D0D0 (Proto 0x001048C0, 31 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00673C00(void);

class Class_0050D0D0
{
public:
    void sub_0050D0D0();
    void sub_004ABE50(int);
    void sub_004ABEC0();
};

void Class_0050D0D0::sub_0050D0D0()
{
    if (sub_00673C00()) {
        sub_004ABE50(0);
        sub_004ABEC0();
        return;
    }
}
