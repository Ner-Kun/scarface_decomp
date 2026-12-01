// verify: python portal/verify.py reports/to_submit/pc_00426B40.cpp --va 0x00426B40 --bin pc --match 'sub_00426B40' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00426B40
// unit: same source as xb 0x000184E0 (sub_000184E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00426B40 (0x000184E0, 21 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00426B40
{
public:
    int sub_00426B40();
};

int Class_00426B40::sub_00426B40()
{
    int r_ecx;

    r_ecx = (int)this;
    if (*(bool*)(r_ecx + 12)) {
        return *(unsigned short*)(*(int*)r_ecx + 50);
    }
    r_ecx = *(int*)r_ecx;
    return *(unsigned short*)(r_ecx + 48);
}
