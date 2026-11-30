// verify: python portal/verify.py reports/to_submit/pc_005756A0.cpp --va 0x005756A0 --bin pc --match 'sub_005756A0'
// bin: pc
// va: 0x005756A0
// unit: byte twin of xb 0x00166DB0 (sub_00166DB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005756A0 (0x00166DB0, 22 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_0058BA40();
};

class Class_005756A0
{
public:
    int sub_005756A0();
};

int Class_005756A0::sub_005756A0()
{
    int t1;

    t1 = ((Object*)(int)this + 684)->sub_0058BA40();
    if (t1) {
        return *(int*)(t1 + 16);
    }
    return 0;
}
