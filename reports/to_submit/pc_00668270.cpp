// verify: python portal/verify.py reports/to_submit/pc_00668270.cpp --va 0x00668270 --bin pc --match 'sub_00668270'
// bin: pc
// va: 0x00668270
// unit: byte twin of xb 0x00242C10 (sub_00242C10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0020C0A0 (Proto 0x0020C0A0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00668270 (Proto 0x00242C10, 61 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007B8D8C[];
extern "C" char DAT_007B9190[];
extern "C" int __cdecl sub_006E94F0(void);
extern "C" int __cdecl sub_007027CC(int, int, int, int, int);

class Class_00668270
{
public:
    int sub_00668270();
    int sub_006E94F0();
};

int Class_00668270::sub_00668270()
{
    int r_esi;

    r_esi = ::sub_006E94F0();
    if (!r_esi) goto L_38;
L_10:
    if (!sub_007027CC(r_esi, 0, (int)DAT_007B8D8C, (int)DAT_007B9190, 0)) {
        r_esi = sub_006E94F0();
        if (r_esi) goto L_10;
    }
L_38:
    return r_esi;
}
