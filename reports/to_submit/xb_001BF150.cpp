// verify: python portal/verify.py reports/to_submit/xb_001BF150.cpp --va 0x001BF150 --bin xb --match 'HideMapModalMini'
// bin: xb
// va: 0x001BF150
// what: Script command HideMapModalMini: with the map object (0x48C898) set, calls its 0x1A6290 with the opposite of argument 1 as true / false.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" bool __cdecl sub_00099BC0(const char* text);   // text to true / false
class Class_001A6290
{
public:
    void sub_001A6290(bool value);
};
extern "C" Class_001A6290* DAT_0048C898;

namespace Script {

void __cdecl HideMapModalMini(void* object, int argc, const char** argv)
{
    Class_001A6290* map = DAT_0048C898;
    if (map) {
        map->sub_001A6290(!sub_00099BC0(argv[1]));
    }
}

}
