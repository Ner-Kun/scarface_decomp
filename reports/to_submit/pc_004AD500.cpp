// verify: python portal/verify.py reports/to_submit/pc_004AD500.cpp --va 0x004AD500 --bin pc --match 'sub_004AD500' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004AD500
// unit: same source as xb 0x00088680 (sub_00088680): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_004AD500 (0x00088680, 118 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    bool sub_004DCDB0();
    void sub_006C81F0(int);
    void sub_006C8230(int);
};

class Class_004AD500
{
public:
    void sub_004AD500(int a1, int a2, bool a3);
};

void Class_004AD500::sub_004AD500(int a1, int a2, bool a3)
{
    int r_esi;

    r_esi = (int)this;
    if (a3) {
        if (((Object*)r_esi + 208)->sub_004DCDB0()) goto L_72;
    }
    *(int*)(r_esi + 148) = *(int*)a1;
    *(int*)(r_esi + 152) = *(int*)(a1 + 4);
    *(int*)(r_esi + 156) = *(int*)(a1 + 8);
    *(int*)(r_esi + 160) = *(int*)a2;
    *(int*)(r_esi + 164) = *(int*)(a2 + 4);
    *(int*)(r_esi + 168) = *(int*)(a2 + 8);
    r_esi = *(int*)(r_esi + 216);
    if (r_esi) {
        ((Object*)r_esi)->sub_006C81F0(a1);
        ((Object*)r_esi)->sub_006C8230(a2);
    }
L_72:
    ;
}
