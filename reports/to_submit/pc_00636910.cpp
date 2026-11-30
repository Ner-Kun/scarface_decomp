// verify: python portal/verify.py reports/to_submit/pc_00636910.cpp --va 0x00636910 --bin pc --match 'sub_00636910'
// bin: pc
// va: 0x00636910
// unit: byte twin of xb 0x002175D0 (sub_002175D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00636910 (0x002175D0, 33 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_005755D0();
};

extern "C" int DAT_00825A78;

class Class_00636910
{
public:
    bool sub_00636910();
};

bool Class_00636910::sub_00636910()
{
    if (DAT_00825A78) {
        return (int)this == ((Object*)DAT_00825A78)->sub_005755D0();
    }
    return false;
}
