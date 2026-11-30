// verify: python portal/verify.py reports/to_submit/pc_005D38B0.cpp --va 0x005D38B0 --bin pc --match 'SetMapLegendShown'
// bin: pc
// va: 0x005D38B0
// what: Script command SetMapLegendShown: with the map object (0x48C898) set, stores argument 1 as true / false at its +0x163.
// how: twin
// unit: same source as xb 0x001BF120 (xb_001BF120): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" bool __cdecl sub_004C05C0(const char* text);   // text to true / false
struct Class_00827514
{
    char m_pad00[0x163];
    bool m_Field163;   // +0x163
};
extern "C" Class_00827514* DAT_00827514;

namespace Script {

void __cdecl SetMapLegendShown(void* object, int argc, const char** argv)
{
    Class_00827514* map = DAT_00827514;
    if (map) {
        map->m_Field163 = sub_004C05C0(argv[1]);
    }
}

}
