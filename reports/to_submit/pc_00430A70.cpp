// verify: python portal/verify.py reports/to_submit/pc_00430A70.cpp --va 0x00430A70 --bin pc --match 'sub_00430A70'
// bin: pc
// va: 0x00430A70
// unit: byte twin of xb 0x000EBAB0 (sub_000EBAB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000D93C0 (Proto 0x000D93C0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00430A70 (Proto 0x000EBAB0, 92 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00430890(int, int, int);
    void sub_006E8960();
};

extern "C" int __cdecl sub_0043CE70(int);
extern "C" int __cdecl sub_006DC430(int, int);

class Class_00430A70
{
public:
    void sub_00430A70();
};

void Class_00430A70::sub_00430A70()
{
    int r_eax, r_edi, r_esi;

    r_edi = (int)this;
    r_eax = *(int*)(r_edi + 16);
    r_esi = *(int*)r_eax;
    if (r_esi) {
        do {
            ((Object*)r_edi)->sub_00430890(*(int*)(r_esi + 4), *(int*)(r_esi + 8), 0);
            r_eax = *(int*)(r_esi + 8);
            if (r_eax) {
                r_eax = sub_0043CE70(r_eax);
            }
            r_esi = *(int*)r_esi;
        } while (r_esi);
    }
    r_edi = *(int*)(r_edi + 16);
    r_esi = *(int*)r_edi;
    if (r_esi) {
        do {
            r_eax = r_esi;
            r_esi = *(int*)r_esi;
            r_eax = sub_006DC430(1, r_eax);
        } while (r_esi);
    }
    ((Object*)r_edi)->sub_006E8960();
}
