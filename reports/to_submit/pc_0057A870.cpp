// verify: python portal/verify.py reports/to_submit/pc_0057A870.cpp --va 0x0057A870 --bin pc --match 'sub_0057A870'
// bin: pc
// va: 0x0057A870
// unit: byte twin of xb 0x0016C020 (sub_0016C020): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0057A870 (0x0016C020, 60 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    bool sub_00610DE0();
};

extern "C" int DAT_00825A78;
extern "C" int __cdecl sub_006112E0(void);

class Class_0057A870
{
public:
    bool sub_0057A870();
    bool sub_0057A770();
};

bool Class_0057A870::sub_0057A870()
{
    int t1, t2;

    t1 = sub_006112E0();
    t2 = DAT_00825A78;
    if (DAT_00825A78) {
        if ((int)this != t2) goto L_37;
        if (!sub_0057A770()) goto L_37;
        if (!t1) goto L_37;
        if (!((Object*)t1)->sub_00610DE0()) goto L_37;
        return true;
    }
L_37:
    return false;
}
