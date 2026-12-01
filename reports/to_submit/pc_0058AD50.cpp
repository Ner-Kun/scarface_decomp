// verify: python portal/verify.py reports/to_submit/pc_0058AD50.cpp --va 0x0058AD50 --bin pc --match 'sub_0058AD50' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0058AD50
// unit: same source as xb 0x0017AD00 (sub_0017AD00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0058AD50 (0x0017AD00, 97 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00401EB0(int, int);
    void sub_00431160();
    void sub_005632C0();
};

extern "C" int DAT_00825A78;
extern "C" int __cdecl sub_00443A00(int);
extern "C" int __stdcall sub_00430570(int, int, int);

class Class_0058AD50
{
public:
    void sub_0058AD50();
    char m_pad00[0x30];
    int m_Field30; // +0x30
    int m_Field34; // +0x34
};

void Class_0058AD50::sub_0058AD50()
{
    if (m_Field34) {
        m_Field34 = 0;
        ((Object*)sub_00430570(122, 0, 0))->sub_00431160();
        if (sub_00443A00(m_Field30)) {
            ((Object*)sub_00443A00(m_Field30))->sub_005632C0();
        }
        if (!*(int*)(DAT_00825A78 + 428)) goto L_5F;
        ((Object*)*(int*)(DAT_00825A78 + 428))->sub_00401EB0(13, 1);
    }
L_5F:
    ;
}
