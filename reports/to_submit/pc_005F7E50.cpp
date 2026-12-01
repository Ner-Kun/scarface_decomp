// verify: python portal/verify.py reports/to_submit/pc_005F7E50.cpp --va 0x005F7E50 --bin pc --match 'sub_005F7E50' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005F7E50
// unit: same source as xb 0x001DEA90 (sub_001DEA90): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_005F7E50 (0x001DEA90, 87 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_005F7980(int);
};

extern "C" int __cdecl sub_00401330(int, int);

class Class_005F7E50
{
public:
    void sub_005F7E50();
    char m_pad00[0x90];
    int m_Field90; // +0x90
    int m_Field94; // +0x94
};

void Class_005F7E50::sub_005F7E50()
{
    int r_eax, r_esi;

    r_eax = m_Field94;
    if (r_eax > 0) goto L_55;
    r_eax = sub_00401330(0, (m_Field90 - r_eax) - 1);
    r_esi = 0;
    do {
        if (!*(bool*)((int)this + r_esi + 140)) {
            r_eax -= 1;
            if (r_eax < 0) goto L_3B;
        }
        r_esi += 1;
    } while (r_esi < 4);
    return;
L_3B:
    ((Object*)*(int*)((int)this + (r_esi * 4) + 124))->sub_005F7980(8);
    *(bool*)(r_esi + (int)this + 140) = true;
    m_Field94 += 1;
L_55:
    ;
}
