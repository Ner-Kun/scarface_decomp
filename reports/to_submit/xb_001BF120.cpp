// verify: python portal/verify.py reports/to_submit/xb_001BF120.cpp --va 0x001BF120 --bin xb --match 'SetMapLegendShown'
// bin: xb
// va: 0x001BF120
// what: Script command SetMapLegendShown: with the map object (0x48C898) set, stores argument 1 as true / false at its +0x163.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" bool __cdecl sub_00099BC0(const char* text);   // text to true / false
struct Class_0048C898
{
    char m_pad00[0x163];
    bool m_Field163;   // +0x163
};
extern "C" Class_0048C898* DAT_0048C898;

namespace Script {

void __cdecl SetMapLegendShown(void* object, int argc, const char** argv)
{
    Class_0048C898* map = DAT_0048C898;
    if (map) {
        map->m_Field163 = sub_00099BC0(argv[1]);
    }
}

}
