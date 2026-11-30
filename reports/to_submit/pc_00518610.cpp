// verify: python portal/verify.py reports/to_submit/pc_00518610.cpp --va 0x00518610 --bin pc --match 'sub_00518610'
// bin: pc
// va: 0x00518610
// unit: byte twin of xb 0x0010A280 (sub_0010A280): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000F82F0 (Proto 0x000F82F0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00518610 (Proto 0x0010A280, 103 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char sub_00518000[];
extern "C" char sub_006CD7C0[];
extern "C" int __stdcall sub_006E8E40(int, int);
extern "C" int __cdecl sub_006DC390(int, int);

class Class_00518610
{
public:
    int sub_00518610(int a1, int a2);
    void sub_006E8E90(int, int, int);
};

int Class_00518610::sub_00518610(int a1, int a2)
{
    int r_ebx, r_esi, t2;

    r_esi = a2;
    r_ebx = sub_006E8E40((int)sub_006CD7C0, a2);
    if (!r_ebx) {
        *(int*)a1 = r_ebx;
        *(int*)(a1 + 4) = r_ebx;
        return a1;
    }
    t2 = sub_006DC390(10, 24);
    if (t2) {
        *(int*)(t2 + 16) = *(int*)r_esi;
        *(int*)(t2 + 20) = *(int*)(r_esi + 4);
        r_esi = t2;
    } else {
        r_esi = 0;
    }
    sub_006E8E90(r_esi, (int)sub_00518000, r_ebx);
    *(int*)(a1 + 4) = (int)this;
    *(int*)a1 = r_esi;
    return a1;
}
