// verify: python portal/verify.py reports/to_submit/pc_00509E40.cpp --va 0x00509E40 --bin pc --match 'sub_00509E40' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00509E40
// unit: same source as xb 0x00101A60 (sub_00101A60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00509E40 (0x00101A60, 93 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" float DAT_00823744;
extern "C" float DAT_00823748;
extern "C" float DAT_0082374C;
extern "C" bool DAT_00823750;
extern "C" int __cdecl sub_00673C00(void);

class Class_00509E40
{
public:
    void* sub_00509E40();
    char m_pad00[0x1C];
    int m_Field1C; // +0x1C
    char m_pad20[0x24];
    bool m_Field44; // +0x44
};

void* Class_00509E40::sub_00509E40()
{
    int t1;

    t1 = sub_00673C00();
    if (t1 != 3) {
        if (t1 == 4) {
            if (!m_Field44) goto L_58;
        }
        if (!(1 & DAT_00823750)) {
            *(int*)&DAT_00823750 = *(int*)&DAT_00823750 | 1;
            DAT_00823744 = 0.0f;
            DAT_00823748 = 0.0f;
            DAT_0082374C = 0.0f;
        }
        return &DAT_00823744;
    }
L_58:
    return &m_Field1C;
}
