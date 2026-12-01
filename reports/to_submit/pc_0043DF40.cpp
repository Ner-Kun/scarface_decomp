// verify: python portal/verify.py reports/to_submit/pc_0043DF40.cpp --va 0x0043DF40 --bin pc --match 'sub_0043DF40' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0043DF40
// unit: same source as xb 0x000CBB30 (sub_000CBB30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0043DF40 (0x000CBB30, 68 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00668370(int);
};

class Class_0043DF40
{
public:
    int sub_0043DF40(int a1, int a2);
    char m_pad00[0x198];
    int m_Field198; // +0x198
};

int Class_0043DF40::sub_0043DF40(int a1, int a2)
{
    int r_eax, r_esi;

    r_esi = 0;
    r_eax = (int)(&m_Field198);
L_10:
    if (*(int*)r_eax) {
        r_esi += 1;
        r_eax += 8;
        if ((unsigned int)r_esi < (unsigned int)15) goto L_10;
        return r_eax;
    }
    r_eax = a1;
    r_eax = ((Object*)(int)this + (r_esi * 8) + 404)->sub_00668370(a1);
    *(int*)((int)this + (r_esi * 8) + 408) = a2;
    return r_eax;
}
