// verify: python portal/verify.py reports/to_submit/xb_001BEBA0.cpp --va 0x001BEBA0 --bin xb --match 'SetIntimidationSequenceParams'
// bin: xb
// va: 0x001BEBA0
// what: Script command SetIntimidationSequenceParams: takes element 0x48 of 0x48C23C (0x195830); hands it arguments 1-3 (0x1A3940), 4-6 (0x1A38C0), 7 and 8 as flags.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" bool __cdecl sub_00099BC0(const char* text);   // text to true / false
class Class_001A3940
{
public:
    void sub_001A3940(const char* a1, const char* a2, const char* a3);
    void sub_001A38C0(const char* a1, const char* a2, const char* a3);
    void sub_001A39C0(bool flag);
    void sub_001A39E0(bool flag);
};
class Class_00195830
{
public:
    Class_001A3940* sub_00195830(int id);
};
extern "C" Class_00195830* DAT_0048C23C;

namespace Script {

void __cdecl SetIntimidationSequenceParams(void* object, int argc, const char** argv)
{
    Class_001A3940* sequence = DAT_0048C23C->sub_00195830(0x48);
    sequence->sub_001A3940(argv[1], argv[2], argv[3]);
    sequence->sub_001A38C0(argv[4], argv[5], argv[6]);
    sequence->sub_001A39C0(sub_00099BC0(argv[7]));
    sequence->sub_001A39E0(sub_00099BC0(argv[8]));
}

}
