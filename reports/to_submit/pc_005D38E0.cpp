// verify: python portal/verify.py reports/to_submit/pc_005D38E0.cpp --va 0x005D38E0 --bin pc --match 'HideMapModalMini' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005D38E0
// what: Script command HideMapModalMini: with the map object (0x48C898) set, calls its 0x1A6290 with the opposite of argument 1 as true / false.
// how: twin
// unit: same source as xb 0x001BF150 (xb_001BF150): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" bool __cdecl sub_004C05C0(const char* text);   // text to true / false
class Class_005A9650
{
public:
    void sub_005A9650(bool value);
};
extern "C" Class_005A9650* DAT_00827514;

namespace Script {

void __cdecl HideMapModalMini(void* object, int argc, const char** argv)
{
    Class_005A9650* map = DAT_00827514;
    if (map) {
        map->sub_005A9650(!sub_004C05C0(argv[1]));
    }
}

}
