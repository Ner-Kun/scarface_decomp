// verify: python portal/verify.py reports/to_submit/pc_00402600.cpp --va 0x00402600 --bin pc --match 'sub_00402600'
// bin: pc
// va: 0x00402600
// unit: byte twin of xb 0x000CFBE0 (sub_000CFBE0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00402600 (0x000CFBE0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_005755D0();
};

bool __cdecl sub_00402600(int a1, int a2)
{
    if (a2) {
        if (a2 == ((Object*)a1)->sub_005755D0()) goto L_1A;
        return true;
    }
L_1A:
    return false;
}
