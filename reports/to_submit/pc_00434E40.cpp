// verify: python portal/verify.py reports/to_submit/pc_00434E40.cpp --va 0x00434E40 --bin pc --match 'sub_00434E40'
// bin: pc
// va: 0x00434E40
// unit: byte twin of xb 0x00021C80 (sub_00021C80): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00434E40 (0x00021C80, 34 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_006459C0(int);
};

extern "C" int DAT_0080AB80;

int __cdecl sub_00434E40(int a1)
{
    int r_esi;

    if (DAT_0080AB80) {
        r_esi = a1;
        if (a1 >= 0) {
            ((Object*)DAT_0080AB80)->sub_006459C0(a1);
        }
        return r_esi;
    }
    return a1;
}
