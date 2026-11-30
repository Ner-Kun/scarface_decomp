// verify: python portal/verify.py reports/to_submit/pc_004A8300.cpp --va 0x004A8300 --bin pc --match 'sub_004A8300'
// bin: pc
// va: 0x004A8300
// unit: byte twin of xb 0x00083A70 (sub_00083A70): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004A8300 (0x00083A70, 33 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_006EBBD0();
};

void __cdecl sub_004A8300(int a1, int a2)
{
    int r_edi, r_esi;

    r_esi = a1;
    r_edi = a2;
    if (a1 != a2) {
        do {
            ((Object*)r_esi)->sub_006EBBD0();
            r_esi += 12;
        } while (r_esi != r_edi);
    }
}
