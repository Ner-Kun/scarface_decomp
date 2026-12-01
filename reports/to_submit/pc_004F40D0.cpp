// verify: python portal/verify.py reports/to_submit/pc_004F40D0.cpp --va 0x004F40D0 --bin pc --match 'OpeningSequenceTutorialComplete' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004F40D0
// what: Script command OpeningSequenceTutorialComplete: tells 0x192020 of 0x48C1DC -1, sets three flags (one from argument 1) and may call 0x22F460.
// how: twin
// unit: same source as xb 0x0022FBF0 (xb_0022FBF0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" bool __cdecl sub_004C05C0(const char* text);   // text to true / false
class Class_005D7DB0
{
public:
    void sub_005D7DB0(int a1);
};
extern "C" Class_005D7DB0* DAT_00829E88;
extern "C" bool DAT_00822C14;
extern "C" bool DAT_00822C0A;
extern "C" bool DAT_00822C08;

struct Class_004F1010
{
    char m_pad00[0x30];
    bool m_Field30;   // +0x30
};

extern "C" Class_004F1010* __cdecl sub_004F1010();
extern "C" void __cdecl sub_004F3940(float a1, int a2, int a3, int a4);

namespace Script {

void __cdecl OpeningSequenceTutorialComplete(void* object, int argc, const char** argv)
{
    bool flag = true;
    if (argc >= 2) {
        flag = sub_004C05C0(argv[1]);
    }
    DAT_00829E88->sub_005D7DB0(-1);
    DAT_00822C14 = false;
    DAT_00822C0A = true;
    DAT_00822C08 = flag;
    if (!sub_004F1010()->m_Field30) {
        sub_004F3940(0.2f, 0, 1, 1);
    }
}

}
