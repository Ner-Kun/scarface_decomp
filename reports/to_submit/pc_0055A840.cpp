// verify: python portal/verify.py reports/to_submit/pc_0055A840.cpp --va 0x0055A840 --bin pc --match 'sub_0055A840'
// bin: pc
// va: 0x0055A840
// unit: byte twin of xb 0x0014BBD0 (sub_0014BBD0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0012F360 (Proto 0x0012F360), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0055A840 (Proto 0x0014BBD0, 37 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0055A820(int);
};

class Class_0055A840
{
public:
    void sub_0055A840(int a1);
};

void Class_0055A840::sub_0055A840(int a1)
{
    int r_eax, r_ecx;

    r_ecx = (int)this;
    r_eax = *(int*)(r_ecx + 44);
    if (r_eax) {
        r_ecx = *(int*)r_eax;
        if (r_ecx) {
            ((Object*)r_ecx)->sub_0055A820(a1);
            return;
        }
        r_ecx = a1;
        *(int*)r_eax = a1;
        return;
    }
    *(int*)(r_ecx + 44) = a1;
}
