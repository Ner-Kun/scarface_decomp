// verify: python portal/verify.py reports/to_submit/pc_004BDAC0.cpp --va 0x004BDAC0 --bin pc --match 'sub_004BDAC0'
// bin: pc
// va: 0x004BDAC0
// unit: byte twin of xb 0x00097060 (sub_00097060): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004BDAC0 (0x00097060, 35 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004BDAC0
{
public:
    int sub_004BDAC0(int a1);
};

int Class_004BDAC0::sub_004BDAC0(int a1)
{
    int r_eax, r_ecx, r_edx;

    r_ecx = (int)this;
    r_eax = *(int*)(r_ecx + 4);
    r_ecx = *(int*)r_ecx;
    if (r_ecx == r_eax) goto L_20;
    r_edx = a1;
L_10:
    if (r_edx != *(int*)r_ecx) {
        r_ecx += 4;
        if (r_ecx != r_eax) goto L_10;
        return r_eax;
    }
    r_eax = r_ecx;
L_20:
    return r_eax;
}
