// verify: python portal/verify.py reports/to_submit/pc_00572E00.cpp --va 0x00572E00 --bin pc --match 'sub_00572E00'
// bin: pc
// va: 0x00572E00
// unit: byte twin of xb 0x00164850 (sub_00164850): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00572E00 (0x00164850, 38 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    bool sub_0056DEB0();
};

extern "C" int DAT_00825A78;
extern "C" int __cdecl sub_0056E110(void);

class Class_00572E00
{
public:
    bool sub_00572E00();
};

bool Class_00572E00::sub_00572E00()
{
    int t1, t2;

    t1 = sub_0056E110();
    t2 = DAT_00825A78;
    if (DAT_00825A78) {
        if ((int)this != t2) goto L_22;
        if (!t1) goto L_22;
        return ((Object*)t1)->sub_0056DEB0();
    }
L_22:
    return false;
}
