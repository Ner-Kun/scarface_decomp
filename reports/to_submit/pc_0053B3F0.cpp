// verify: python portal/verify.py reports/to_submit/pc_0053B3F0.cpp --va 0x0053B3F0 --bin pc --match 'sub_0053B3F0'
// bin: pc
// va: 0x0053B3F0
// unit: byte twin of xb 0x0012D960 (sub_0012D960): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00111C30 (Proto 0x00111C30), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0053B3F0 (Proto 0x0012D960, 129 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00538230();
};

extern "C" int DAT_00824C58;
extern "C" unsigned short DAT_00824C60;
extern "C" unsigned short DAT_00824C62;
extern "C" bool DAT_00824C64;
extern "C" bool DAT_00824C65;
extern "C" unsigned short DAT_00824C66;
extern "C" unsigned short DAT_00824C68;
extern "C" unsigned short DAT_00824C6A;
extern "C" unsigned short DAT_00824C6C;
extern "C" unsigned short DAT_00824C70;
extern "C" int __cdecl sub_0043CE20(int, int);
extern "C" void __cdecl sub_0043CE70(int);

int __cdecl sub_0053B3F0(int a1)
{
    int r_esi, t1, t2;

    t1 = sub_0043CE20(68, a1);
    if (t1) {
        *(int*)(t1 + 64) = 0;
        r_esi = t1;
    } else {
        r_esi = 0;
    }
    t2 = DAT_00824C58;
    if (DAT_00824C58) {
        ((Object*)DAT_00824C58)->sub_00538230();
        sub_0043CE70(t2);
    }
    DAT_00824C58 = r_esi;
    DAT_00824C64 = false;
    DAT_00824C65 = false;
    DAT_00824C70 = 0;
    DAT_00824C60 = 65535;
    DAT_00824C62 = 65535;
    DAT_00824C66 = 65535;
    DAT_00824C68 = 65535;
    DAT_00824C6A = 65535;
    DAT_00824C6C = 65535;
    return 65535;
}
