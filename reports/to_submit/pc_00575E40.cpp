// verify: python portal/verify.py reports/to_submit/pc_00575E40.cpp --va 0x00575E40 --bin pc --match 'sub_00575E40' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00575E40
// unit: same source as xb 0x00167590 (sub_00167590): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00575E40 (0x00167590, 48 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_00825A78;

class Class_00575E40
{
public:
    int sub_00575E40();
    char m_pad00[0x422];
    bool m_Field422; // +0x422
};

int Class_00575E40::sub_00575E40()
{
    int t1, t2;

    if (!m_Field422) {
        t1 = DAT_00825A78;
        if (!DAT_00825A78) goto L_2A;
        t2 = *(int*)(t1 + 180);
        if (*(int*)(t1 + 180)) {
            if (*(bool*)(t2 + 168)) goto L_2A;
        }
        return 0;
    }
L_2A:
    return 1;
}
