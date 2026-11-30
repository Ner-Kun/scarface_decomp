// verify: python portal/verify.py reports/to_submit/xb_0022FBF0.cpp --va 0x0022FBF0 --bin xb --match 'OpeningSequenceTutorialComplete'
// bin: xb
// va: 0x0022FBF0
// what: Script command OpeningSequenceTutorialComplete: tells 0x192020 of 0x48C1DC -1, sets three flags (one from argument 1) and may call 0x22F460.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" bool __cdecl sub_00099BC0(const char* text);   // text to true / false
class Class_00192020
{
public:
    void sub_00192020(int a1);
};
extern "C" Class_00192020* DAT_0048C1DC;
extern "C" bool DAT_00492018;
extern "C" bool DAT_0049200E;
extern "C" bool DAT_0049200C;

struct Class_0022CAD0
{
    char m_pad00[0x30];
    bool m_Field30;   // +0x30
};

extern "C" Class_0022CAD0* __cdecl sub_0022CAD0();
extern "C" void __cdecl sub_0022F460(float a1, int a2, int a3, int a4);

namespace Script {

void __cdecl OpeningSequenceTutorialComplete(void* object, int argc, const char** argv)
{
    bool flag = true;
    if (argc >= 2) {
        flag = sub_00099BC0(argv[1]);
    }
    DAT_0048C1DC->sub_00192020(-1);
    DAT_00492018 = false;
    DAT_0049200E = true;
    DAT_0049200C = flag;
    if (!sub_0022CAD0()->m_Field30) {
        sub_0022F460(0.2f, 0, 1, 1);
    }
}

}
