// verify: python portal/verify.py reports/to_submit/pc_00401B80.cpp --va 0x00401B80 --bin pc --match 'sub_00401B80' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00401B80
// unit: same source as xb 0x000D0120 (sub_000D0120): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00401B80 (0x000D0120, 88 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00660720(int);
};

class Class_00401B80
{
public:
    int sub_00401B80(int a1, int a2);
};

int Class_00401B80::sub_00401B80(int a1, int a2)
{
    int r_eax;

    r_eax = (int)this;
    if (*(int*)(r_eax + 256)) {
        *(int*)a2 = *(int*)(r_eax + 260);
        *(int*)(a2 + 4) = *(int*)(r_eax + 264);
        *(int*)(a2 + 8) = *(int*)(r_eax + 268);
        if (*(int*)(r_eax + 256) != 1) goto L_55;
        r_eax = a1;
        r_eax = ((Object*)a2)->sub_00660720(a1);
        return r_eax;
    }
    r_eax = a2;
    *(float*)r_eax = 0.0f;
    *(float*)(r_eax + 4) = 0.0f;
    *(float*)(r_eax + 8) = 0.0f;
L_55:
    return r_eax;
}
