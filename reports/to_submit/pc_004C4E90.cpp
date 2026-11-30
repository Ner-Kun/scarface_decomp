// verify: python portal/verify.py reports/to_submit/pc_004C4E90.cpp --va 0x004C4E90 --bin pc --match 'sub_004C4E90'
// bin: pc
// va: 0x004C4E90
// unit: byte twin of xb 0x0009E7C0 (sub_0009E7C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004C4E90 (0x0009E7C0, 50 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_004C4DC0(int, int, int);
};

class Class_004C4E90
{
public:
    int sub_004C4E90(int a1, int a2);
};

int Class_004C4E90::sub_004C4E90(int a1, int a2)
{
    int r_eax;

    r_eax = (int)this;
    if (a1) {
        if (!a2) goto L_22;
        r_eax = ((Object*)a2)->sub_004C4DC0(a1, (int)this, r_eax + 4);
        return r_eax;
    }
L_22:
    *(int*)r_eax = -1;
    *(int*)(r_eax + 4) = -1;
    return r_eax;
}
