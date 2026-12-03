// verify: python portal/verify.py reports/to_submit/pc_005C0480.cpp --va 0x005C0480 --bin pc --match SetIntimidationSequenceParams
// bin: pc
// va: 0x005C0480
// what: Script command: sets sequence 0x4A's intimidation parameters from eight text arguments.
// unit: same class as its Xbox twin xb 0x001BEBA0; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones and the member offsets / virtual slots moved to the PC layout
// tool: claude-opus-5-5

extern "C" bool __cdecl sub_004C05C0(const char* text);   // text to true / false
class Class_005A78E0
{
public:
    void sub_005A78E0(const char* a1, const char* a2, const char* a3);
    void sub_005A7860(const char* a1, const char* a2, const char* a3);
    void sub_005A7B40(bool flag);
    void sub_005A7B60(bool flag);
};
class Class_005A52B0
{
public:
    Class_005A78E0* sub_005A52B0(int id);
};
extern "C" Class_005A52B0* DAT_00827508;

namespace Script {

void __cdecl SetIntimidationSequenceParams(void* object, int argc, const char** argv)
{
    Class_005A78E0* sequence = DAT_00827508->sub_005A52B0(0x4A);
    sequence->sub_005A78E0(argv[1], argv[2], argv[3]);
    sequence->sub_005A7860(argv[4], argv[5], argv[6]);
    sequence->sub_005A7B40(sub_004C05C0(argv[7]));
    sequence->sub_005A7B60(sub_004C05C0(argv[8]));
}

}
