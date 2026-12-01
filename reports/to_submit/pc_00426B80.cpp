// verify: python portal/verify.py reports/to_submit/pc_00426B80.cpp --va 0x00426B80 --bin pc --match 'sub_00426B80' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00426B80
// unit: same source as xb 0x00018520 (sub_00018520): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00426B80 (0x00018520, 19 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00426B80
{
public:
    int sub_00426B80();
};

int Class_00426B80::sub_00426B80()
{
    int r_ecx;

    r_ecx = (int)this;
    if (*(bool*)(r_ecx + 12)) {
        return *(int*)(*(int*)r_ecx + 4);
    }
    r_ecx = *(int*)r_ecx;
    return *(int*)(r_ecx + 32);
}
