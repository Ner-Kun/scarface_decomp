// verify: python portal/verify.py reports/to_submit/pc_005DE090.cpp --va 0x005DE090 --bin pc --match 'sub_005DE090'
// bin: pc
// va: 0x005DE090
// unit: byte twin of xb 0x001C7060 (sub_001C7060): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00191B20 (Proto 0x00191B20), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005DE090 (Proto 0x001C7060, 118 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_0043CE70(int);

class Class_005DE090
{
public:
    int sub_005DE090();
};

int Class_005DE090::sub_005DE090()
{
    int local_4, r_eax, r_ebp, r_ebx, r_ecx, r_edi, r_esi;

    r_ecx = (int)this;
    r_eax = *(int*)r_ecx;
    r_ebp = *(int*)(r_eax + 4);
    r_edi = *(int*)r_eax;
    local_4 = (int)this;
    if (r_edi != r_ebp) {
        do {
            r_ebx = *(int*)r_edi;
            if (r_ebx) {
                r_esi = *(int*)r_ebx;
                if (r_esi) {
                    r_eax = *(int*)r_esi;
                    *(int*)(r_esi + 4) = r_eax;
                    if (r_eax) {
                        sub_0043CE70(r_eax);
                    }
                    sub_0043CE70(r_esi);
                }
                r_eax = sub_0043CE70(r_ebx);
            }
            r_edi += 4;
        } while (r_edi != r_ebp);
        r_ecx = local_4;
    }
    r_esi = *(int*)r_ecx;
    if (r_esi) {
        r_eax = *(int*)r_esi;
        *(int*)(r_esi + 4) = r_eax;
        if (r_eax) {
            sub_0043CE70(r_eax);
        }
        r_eax = sub_0043CE70(r_esi);
    }
    return r_eax;
}
