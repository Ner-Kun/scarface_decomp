// verify: python portal/verify.py reports/to_submit/pc_00408D30.cpp --va 0x00408D30 --bin pc --match 'sub_00408D30' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00408D30
// unit: same source as xb 0x000D6830 (sub_000D6830): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00408D30 (0x000D6830, 52 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00673C00();
    int sub_0051EBA0();
};

class Class_00408D30
{
public:
    int sub_00408D30(int a1);
};

int Class_00408D30::sub_00408D30(int a1)
{
    int r_ebx, r_edi, r_esi;

    r_ebx = 0;
    r_esi = (int)this;
    r_edi = 6;
    do {
        if (a1 == ((Object*)r_esi)->sub_00673C00()) {
            r_ebx = ((Object*)r_esi)->sub_0051EBA0();
        }
        r_esi += 76;
        r_edi -= 1;
    } while (r_edi);
    return r_ebx;
}
