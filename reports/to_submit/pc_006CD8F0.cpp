// verify: python portal/verify.py reports/to_submit/pc_006CD8F0.cpp --va 0x006CD8F0 --bin pc --match 'sub_006CD8F0'
// bin: pc
// va: 0x006CD8F0
// unit: byte twin of xb 0x002EB250 (sub_002EB250): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002B8A70 (Proto 0x002B8A70), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006CD8F0 (Proto 0x002EB250, 95 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field18
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual int vfunc_04(int);
};

extern "C" char sub_00518000[];
extern "C" char sub_006CD7C0[];
extern "C" int __stdcall sub_006E8E40(int, int);

class Class_006CD8F0
{
public:
    int sub_006CD8F0(int a1, int a2);
    void sub_006E8E90(int, int, int);
    char m_pad00[0x18];
    Field18* m_Field18; // +0x18
};

int Class_006CD8F0::sub_006CD8F0(int a1, int a2)
{
    int r_ebx, r_edi, t3;

    r_edi = a2;
    r_ebx = sub_006E8E40((int)sub_006CD7C0, a2);
    if (!r_ebx) {
        *(int*)a1 = r_ebx;
        *(int*)(a1 + 4) = r_ebx;
        return a1;
    }
    t3 = m_Field18->vfunc_04(20);
    if (t3) {
        *(int*)(t3 + 16) = *(int*)r_edi;
        r_edi = t3;
    } else {
        r_edi = 0;
    }
    sub_006E8E90(r_edi, (int)sub_00518000, r_ebx);
    *(int*)a1 = r_edi;
    *(int*)(a1 + 4) = (int)this;
    return a1;
}
