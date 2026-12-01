// verify: python portal/verify.py reports/to_submit/pc_0067CF20.cpp --va 0x0067CF20 --bin pc --match 'sub_0067CF20' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0067CF20
// unit: same source as xb 0x00254520 (sub_00254520): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00210530 (Proto 0x00210530), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0067CF20 (Proto 0x00254520, 65 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0067C470(int);
};

extern "C" int __cdecl sub_006DC350(void);
extern "C" void __cdecl sub_006DC360(int);

class Class_0067CF20
{
public:
    void sub_0067CF20();
};

void Class_0067CF20::sub_0067CF20()
{
    int r_ebx, r_edi, r_esi, t4;

    r_esi = (int)this;
    r_edi = *(int*)(r_esi + 16);
    r_ebx = sub_006DC350();
    sub_006DC360(r_edi);
    r_esi = *(int*)(r_esi + 24);
    r_edi = 0;
    if (*(int*)(r_esi + 12) > 0) {
        do {
            ((Object*)r_esi)->sub_0067C470(r_edi);
            t4 = *(int*)(r_esi + 12);
            r_edi += 1;
        } while (r_edi < t4);
    }
    sub_006DC360(r_ebx);
}
