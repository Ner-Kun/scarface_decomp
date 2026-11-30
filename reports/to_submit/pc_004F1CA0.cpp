// verify: python portal/verify.py reports/to_submit/pc_004F1CA0.cpp --va 0x004F1CA0 --bin pc --match 'sub_004F1CA0'
// bin: pc
// va: 0x004F1CA0
// unit: byte twin of xb 0x0022D790 (sub_0022D790): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004F1CA0 (0x0022D790, 34 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004F1CA0
{
public:
    bool sub_004F1CA0();
    char m_pad00[0x44];
    int m_Field44; // +0x44
};

bool Class_004F1CA0::sub_004F1CA0()
{
    int t1, t2, t3;

    t1 = m_Field44;
    if (m_Field44 <= 3) {
        t2 = *(int*)((int)this + (t1 * 4) + 76);
        if (!*(int*)((int)this + (t1 * 4) + 76)) goto L_1F;
        t3 = *(int*)(t2 + 4);
        if (*(int*)(t2 + 4) == 4) goto L_1F;
        if (!t3) goto L_1F;
        return true;
    }
L_1F:
    return false;
}
