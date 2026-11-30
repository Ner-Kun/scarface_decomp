// verify: python portal/verify.py reports/to_submit/xb_001BF050.cpp --va 0x001BF050 --bin xb --match 'UpdateMapPostSerialize'
// bin: xb
// va: 0x001BF050
// what: Script command UpdateMapPostSerialize: turns its text argument into true or false (0x99BC0) and hands it to 0x1AA2D0.
// unit: twin of 0x00024CB0 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" bool __cdecl sub_00099BC0(const char* text);   // text to true / false
extern "C" void __cdecl sub_001AA2D0(bool value);

namespace Script {

void __cdecl UpdateMapPostSerialize(int a1, int argc, const char** argv)
{
    bool value = sub_00099BC0(argv[1]);
    sub_001AA2D0(value);
}

}
