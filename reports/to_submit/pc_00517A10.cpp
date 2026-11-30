// verify: python portal/verify.py reports/to_submit/pc_00517A10.cpp --va 0x00517A10 --bin pc --match 'sub_00517A10'
// bin: pc
// va: 0x00517A10
// unit: byte twin of xb 0x0010E9E0 (sub_0010E9E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00517A10 (0x0010E9E0, 33 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00572A80();
};

extern "C" int DAT_00825A78;

class Class_00517A10
{
public:
    int sub_00517A10();
    int sub_005178D0();
};

int Class_00517A10::sub_00517A10()
{
    int r_eax;

    r_eax = ((Object*)DAT_00825A78)->sub_00572A80();
    if ((unsigned char)r_eax) {
        r_eax = 1;
        return r_eax;
    }
    return sub_005178D0();
}
