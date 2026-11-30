// verify: python portal/verify.py reports/to_submit/xb_001BEDF0.cpp --va 0x001BEDF0 --bin xb --match 'MapAddGOPoint'
// bin: xb
// va: 0x001BEDF0
// what: Script command MapAddGOPoint: when argument 1 as a number is not 0, returns 0x1AB5E0 of it and arguments 2 to 8 converted; else false.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int __cdecl sub_002FC43E(const char* text);   // atoi
extern "C" bool __cdecl sub_00099BC0(const char* text);   // text to true / false
extern "C" bool __cdecl sub_001AB5E0(int id, int a2, const char* a3, bool a4, int a5, bool a6, bool a7, int a8);

namespace Script {

bool __cdecl MapAddGOPoint(void* object, int argc, const char** argv)
{
    int id = sub_002FC43E(argv[1]);
    if (id) {
        return sub_001AB5E0(id, sub_002FC43E(argv[2]), argv[3], sub_00099BC0(argv[4]), sub_002FC43E(argv[5]), sub_00099BC0(argv[6]), sub_00099BC0(argv[7]), sub_002FC43E(argv[8]));
    }
    return false;
}

}
