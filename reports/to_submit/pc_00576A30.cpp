// verify: python portal/verify.py reports/to_submit/pc_00576A30.cpp --va 0x00576A30 --bin pc --match 'sub_00576A30'
// bin: pc
// va: 0x00576A30
// unit: byte twin of xb 0x00168570 (sub_00168570): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00576A30 (0x00168570, 51 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_0058BA40();
    bool sub_0058BEE0();
};

extern "C" bool __cdecl sub_0049A7E0(void);

class Class_00576A30
{
public:
    int sub_00576A30();
};

int Class_00576A30::sub_00576A30()
{
    if (!sub_0049A7E0()) {
        if (!((Object*)(int)this + 684)->sub_0058BA40()) goto L_2F;
        if (((Object*)(int)this + 684)->sub_0058BEE0()) goto L_2F;
        return 1;
    }
L_2F:
    return 0;
}
