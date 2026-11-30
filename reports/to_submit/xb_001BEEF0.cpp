// verify: python portal/verify.py reports/to_submit/xb_001BEEF0.cpp --va 0x001BEEF0 --bin xb --match 'MapHUD2_SetEventPosting'
// bin: xb
// va: 0x001BEEF0
// what: Script command MapHUD2_SetEventPosting: turns its third and fourth text arguments into numbers and hands both to 0x1A5F10 of the object.
// unit: twin of 0x001786E0 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" int __cdecl sub_002FC43E(const char* text);     // text to number

class Class_001A5F10
{
public:
    void sub_001A5F10(int a1, int a2);
};

namespace Script {

void __cdecl MapHUD2_SetEventPosting(Class_001A5F10* object, int argc, const char** argv)
{
    int first = sub_002FC43E(argv[2]);
    object->sub_001A5F10(first, sub_002FC43E(argv[3]));
}

}
