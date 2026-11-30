// verify: python portal/verify.py reports/to_submit/pc_00577830.cpp --va 0x00577830 --bin pc --match 'sub_00577830'
// bin: pc
// va: 0x00577830
// unit: byte twin of xb 0x001693C0 (sub_001693C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00577830 (0x001693C0, 154 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field2AC
{
    int sub_0058BA40();
};

struct Object
{
    int sub_0058BA40();
    int sub_0060D710();
};

class Class_00577830
{
public:
    int sub_00577830();
    bool sub_00575670(int);
    char m_pad00[0x2AC];
    Field2AC m_Field2AC; // +0x2AC
};

int Class_00577830::sub_00577830()
{
    int r_esi, t1, t3, t5, t7;

    r_esi = (int)(&m_Field2AC);
    t1 = m_Field2AC.sub_0058BA40();
    if (t1) {
        if (((Object*)t1)->sub_0060D710() == 20) goto L_92;
    }
    t3 = ((Object*)r_esi)->sub_0058BA40();
    if (t3) {
        if (((Object*)t3)->sub_0060D710() == 21) goto L_92;
    }
    t5 = ((Object*)r_esi)->sub_0058BA40();
    if (t5) {
        if (((Object*)t5)->sub_0060D710() == 22) goto L_92;
    }
    t7 = ((Object*)r_esi)->sub_0058BA40();
    if (t7) {
        if (((Object*)t7)->sub_0060D710() == 23) goto L_92;
    }
    if (!sub_00575670(15)) {
        if (sub_00575670(16)) goto L_92;
        if (sub_00575670(26)) goto L_92;
        return 0;
    }
L_92:
    return 1;
}
