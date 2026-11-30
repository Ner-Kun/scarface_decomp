// verify: python portal/verify.py reports/to_submit/pc_005019D0.cpp --va 0x005019D0 --bin pc --match 'sub_005019D0'
// bin: pc
// va: 0x005019D0
// unit: byte twin of xb 0x000F8E60 (sub_000F8E60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000E4820 (Proto 0x000E4820), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005019D0 (Proto 0x000F8E60, 86 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_005019D0
{
public:
    int sub_005019D0(int a1, int a2, int a3, int a4, int a5, int a6);
    bool sub_004FABE0(int);
    bool sub_004FF1B0(int, int, int, int, int, int);
};

int Class_005019D0::sub_005019D0(int a1, int a2, int a3, int a4, int a5, int a6)
{
    int local_4;

    local_4 = 0;
    if (sub_004FF1B0(a1, a2, a3, a4, a5, (int)(&local_4))) {
        if (!sub_004FABE0(local_4)) goto L_4F;
        return 1;
    }
L_4F:
    return 0;
}
