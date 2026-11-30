// verify: python portal/verify.py reports/to_submit/pc_004A1890.cpp --va 0x004A1890 --bin pc --match 'sub_004A1890'
// bin: pc
// va: 0x004A1890
// unit: byte twin of xb 0x0007DE00 (sub_0007DE00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_004A1890 (0x0007DE00, 45 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    bool sub_006683A0(int);
};

int __cdecl sub_004A1890(int a1, int a2)
{
    bool t1;

    t1 = ((Object*)a1)->sub_006683A0(a2);
    if (t1) {
        return t1 | -1;
    }
    return ((Object*)a2)->sub_006683A0(a1) != 0;
}
